#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> findUnion(vector<int> &a, vector<int> &b)
    {
        vector<int> ans;
        int left = 0;
        int right = 0;
        while (left < a.size() && right < b.size())
        {
            int val;

            if (a[left] < b[right])
            {
                val = a[left++];
            }
            else if (a[left] > b[right])
            {
                val = b[right++];
            }
            else
            {
                val = a[left];
                left++;
                right++;
            }

            if (ans.empty() || ans.back() != val)
            {
                ans.push_back(val);
            }
        }
        while (left < a.size())
        {
            if (ans.empty() || ans.back() != a[left])
            {
                ans.push_back(a[left]);
            }
            left++;
        }

        while (right < b.size())
        {
            if (ans.empty() || ans.back() != b[right])
            {
                ans.push_back(b[right]);
            }
            right++;
        }
        return ans;
    }
};

int main()
{
    vector<int> a = {1, 1, 1, 1, 1};
    vector<int> b = {2, 2, 2, 2, 2};
    Solution sol = Solution();
    vector<int> ans = sol.findUnion(a, b);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << endl;
    }
}
