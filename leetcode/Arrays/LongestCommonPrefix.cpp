#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==0) return "";
        else if(strs.size()==1) return strs[0];
        string prefix=strs[0];
        string ans="";
        for(int i=1;i<strs.size();i++)
        {
            string curr="";
            if(strs[i]=="") return "";
            for(int j=0,k=0;j<prefix.size() && k<strs[i].size();j++,k++)
            {
                if(prefix[j]==strs[i][k]) {
                    cout << curr << " ----- " << endl;
                    curr+=strs[i][k];
                }
                else {
                    break;
                }
            }
            ans=curr;
            prefix=curr;
            cout<<curr<< "-------------"<<endl;
        }
        return ans;
    }
};

int main(){
    vector<string> strs={"aaa","aa","aaa"};
    Solution sol=Solution();
    sol.longestCommonPrefix(strs);
}