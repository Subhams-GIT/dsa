#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    void rotateArr(vector<int>& arr, int d) {
        int k=d%arr.size();
        vector<int> temp;
        for(int i=0;i<k;i++){
            temp.push_back(arr[i]);
            cout << arr[i]<< endl;
        }
        int i=k;
        while(i<arr.size()){
            arr[i - k] = arr[i];
            i++;
        }
        for (int j = 0; j < k; j++) {
            arr[arr.size() - k + j] = temp[j];
        }
    }
};

int main(){
    vector<int> nums={1, 2, 3, 4, 5};
    int d=12;
    Solution sol=Solution();
    sol.rotateArr(nums,d);
}