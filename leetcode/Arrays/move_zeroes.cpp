#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int left=0;
        
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=0){
                nums[left]=nums[i];
                left++;
            }
        }
        for(int i=left;i<nums.size();i++)
        {
            nums[i]=0;
        }
    }
};

int main(){
    Solution sol=Solution();
    vector<int> nums={0,1,0,3,2};
    sol.moveZeroes(nums);
}