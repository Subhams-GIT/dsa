#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    void rotate(vector<int> &arr) {
        if(arr.size()==1) return ;
        int k=3;
        vector<int> temp;
        for(int i=arr.size()-k;i<=arr.size()-1;i++){
            temp.push_back(arr[i]);
            cout<< arr[i]<<endl;
        }
        int i=arr.size()-k-1;
        while(i>=0){
            arr[i+k]=arr[i];
            i--;
        }
        i=0;
        while(i<k){
            arr[i]=temp[i];
            i++;
        }
    }
};

int main(){
    vector<int> nums={1,2,3,4,5};
    Solution sol=Solution();
    sol.rotate(nums);
    for (size_t i = 0; i < nums.size(); i++)
    {
        cout << nums[i] <<" ";
    }
    cout <<endl;
}