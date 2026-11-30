#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for(int i=digits.size()-1;i>=0;i--)
        {
            if(digits[i]<9) {
                digits[i]+=1;
                return digits;
            }
            else if(digits[i]==9){
                digits[i]=0;
            }
        }
        if(digits[0]==0){
            digits.insert(digits.begin(),1);
        }
        return digits;
    }
};

int main()
{
    Solution sol=Solution();
    vector<int> digits={9,4,3,2,9};
    sol.plusOne(digits);
    for(int i=0;i<digits.size();i++){
        cout << digits[i] <<endl;
    }
    return 0;
}
