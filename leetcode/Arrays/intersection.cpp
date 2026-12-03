#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int> s(nums1.begin(), nums2.end());
        vector<int> ans;
        for(int i=0;i<nums2.size();i++){
            if(s.find(nums2[i])!=s.end()){
                ans.push_back(nums2[i]);
                s.erase(nums2[2]);
            }
        }
        return ans;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    return 0;
}