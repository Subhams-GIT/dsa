#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        return nums.size()*(nums.size()+1)/2 - sum;
    }
};

int main(){
    vector<int> nums={9,6,4,2,3,5,7,0,1};
    Solution sol=Solution();
    cout << sol.missingNumber(nums) << endl;
}