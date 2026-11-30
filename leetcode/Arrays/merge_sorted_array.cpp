#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
    {
        vector<int> final;
        int i, j;
        for (i = 0, j = 0; i < m && j < n;)
        {
            if (nums1[i] < nums2[j])
            {
                final.push_back(nums1[i]);
                i++;
            }
            else if (nums1[i] > nums2[j])
            {
                final.push_back(nums2[j]);
                j++;
            }
            else if (nums1[i] == nums2[j])
            {
                cout << "reached" << endl;
                final.push_back(nums1[i]);
                final.push_back(nums2[j]);
                i++;
                j++;
            }
        }
        while (i < m)
        {
            final.push_back(nums1[i]);
            i++;
        }

        // Copy remaining elements of nums2
        while (j < n)
        {
            final.push_back(nums2[j]);
            j++;
        }
        
        for (int i = 0; i < final.size(); i++)
        {
            nums1[i] = final[i];
        }
        for (int i = 0; i < nums1.size(); i++)
        {
            cout << nums1[i] << endl;
        }
    }
    void merge2(vector<int> &nums1, int m, vector<int> &nums2, int n)
    {
        int i = m + n - 1;
        n = n - 1;
        m = m - 1;
        while (n >= 0 && m >= 0)
        {
            if (nums1[m] > nums2[n])
            {
                nums1[i] = nums1[m];
                m--;
            }
            else
            {
                nums1[i] = nums2[n];
                n--;
            }
            i--;
        }
        while (n >= 0)
        {
            nums1[i] = nums2[n];
            n--;
            i--;
        }
    }
};

int main()
{
    vector<int> a = {2, 0};
    int m = 1;
    vector<int> b = {1};
    int n = b.size();
    Solution sol = Solution();
    sol.merge(a, m, b, n);
}