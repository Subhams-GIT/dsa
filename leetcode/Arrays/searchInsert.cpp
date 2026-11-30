#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        if(target>nums[high]) return high+1;
        else if(target<nums[low]) return low;
        while(low<high){
            int mid=(low+high)/2;
            if(nums[mid]==target) return mid;
            else if(nums[mid]>target) high=mid;
            else low=mid+1;
        }
        return low;
    }
};

int main(int argc, char const *argv[])
{
    Solution sol=Solution();
    vector<int> nums={1,3};
    cout <<sol.searchInsert(nums,2)<<endl;
    return 0;
}
