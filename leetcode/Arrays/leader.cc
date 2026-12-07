#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> leaders(vector<int> &nums)
    {
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++)
        {
            int max = nums[i];
            for (int j = i + 1; j < nums.size(); j++)
            {
                if (nums[j] >= max)
                {
                    max = nums[j];
                }
            }
            if (nums[i] >= max)
            {
                ans.push_back(nums[i]);
            }
        }
        // ans.push_back(nums[nums.size()-1]);
        return ans;
    }
    vector<int> leaders2(vector<int> nums)
    {
        int i = nums.size() - 1;
        vector<int> ans;
        int currleader = nums[i];
        for (i; i >= 0; i--)
        {
            if (nums[i] >= currleader)
            {
                currleader = nums[i];
                ans.push_back(currleader);
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    Solution sol = Solution();
    vector<int> nums = {1, 2, 5, 3, 1, 2};
    vector<int> ans = sol.leaders2(nums);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << endl;
    }
    return 0;
}