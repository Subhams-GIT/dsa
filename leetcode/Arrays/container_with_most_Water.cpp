#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0;
        int j=height.size()-1;
        int area=INT_MIN;
        int curr_area=0;
        int min_height=0;
        while(i<j)
        {
            min_height=min(height[i],height[j]);
            curr_area=(j-i)*min_height;
            if(height[i]<height[j]){
                i++;
            }
            else{
                j--;
            }
            area=max(curr_area,area);
        }
        return area;
    }
};

int main(int argc, char const *argv[])
{
    Solution sol=Solution();
    vector<int> height={1,1};
   cout<< sol.maxArea(height) << endl;
    return 0;
}
