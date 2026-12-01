#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        for(int i=0;i<n-2;i++)
        {
            int j=i+1;
            int k=n-1;
            while(j<k){
                int sum=nums[i]+nums[j]+nums[k];
                std::vector<int> targetRow = {nums[i],nums[j],nums[k]};
                if(sum==0){ 
                    if(find(ans.begin(),ans.end(),targetRow)==ans.end()){
                        ans.push_back({nums[i],nums[j],nums[k]});
                    }
                    j++;
                    k--;
                }
                else if(sum<0)
                {
                    j++;
                }
                else{
                    k--;
                }
            }
        }
        return ans;
    }
};

int main()
{
    vector<int> nums={-1,0,1,2,-1,-4};
    Solution sol=Solution();
    
    vector<vector<int>> ans=sol.threeSum(nums);
    cout << ans.size() << endl;
    for (size_t i = 0; i < ans.size(); i++)
    {
        for (size_t j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j];
        }
        cout << endl;
        
    }
    
    return 0;
}
