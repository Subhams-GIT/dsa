#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int> m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]++;
        }
        int ans=0;
        int freq=0;
        for(const auto it:m){
            if(it.second > freq) {
                ans = it.first;
                freq=it.second;
            }

        }
        return ans;
    }
};


int main() {
    Solution sol=Solution();
    vector<int> nums={3,2,3};
    cout << sol.majorityElement(nums) ;
    return 0;
}