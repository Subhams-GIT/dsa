#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int left=0;
        for(int right=0;right<nums.size();right++)
        {
            if(nums[right]!=val){
                nums[left]=nums[right];
                left++;
            }
        }
        return left;     
    }
};

int main()
{
    vector<int> nums={1};
    Solution sol=Solution();
    // cout <<sol.removeElement(nums,1) << "---------" << endl;
    return 0;
}
