#include<iostream>
#include <cmath>
#include <vector>
using namespace std;
static int count=0,p=2;
int find_number_of_factor(int n)
{   
    int count=0;
    for(int p=2;p<sqrt(n);p++)
    {
        if(n%p==0){
            count++;
            while(n%p==0){
                n/=p;
            }
        }
    }
    if(n>1){
        count++;
    }
    return count;
}

int main(){
    int n;
    cin>>n;
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        if(find_number_of_factor(i)==2) ans++;
    }
    cout << ans << endl;
}