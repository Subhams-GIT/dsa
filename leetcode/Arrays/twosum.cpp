#include "bits/stdc++.h"
using namespace std;


class Solution{
    public :
        vector<int> twosum(vector<int>  &nums,int target)
        {
            for(int i=0;i<nums.size();i++)
            {
                for(int j=i+1;j<nums.size();j++)
                {
                    if(nums[i]+nums[j]==target){
                        return {i,j};
                    }
                }   
            }
            return {-1,-1};
        }
        vector<int> twosum2(vector<int> &nums,int target)
        {
            map<int,int> m;
            for(int i=0;i<nums.size();i++)
            {
                // cout << nums[i] <<  "-" << i<<endl;
                if(m.find(target-nums[i])!=m.end())
                {
                    return {m[target-nums[i]],i};
                }
                m.insert({nums[i],i});
            }
            return {-1,-1};
        }
};
int main(){ 
    Solution sol=Solution();
    vector<int> a={3,2,4};
    int target=6;
    auto ans=sol.twosum2(a,target);
    cout << ans[0] <<ans[1] <<endl;

}   