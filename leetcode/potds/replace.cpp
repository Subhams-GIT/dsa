#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> m;
        for (int i = 0; i < nums.size(); i++)
        {
            m[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            nums[m[operations[i][0]]]=operations[i][1];
            m.erase(operations[i][0]);
        }
        return nums;
        
    }   
    
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> nums={1,2,4,6};
    vector<vector<int>> operations={{1,3},{4,7},{6,1}};
    Solution sol=Solution();
    sol.arrayChange(nums,operations);
    return 0;
}