#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m, i, j;
        cin >> n >> m >> i >> j;

        map<int,pair<int,int>> dist;

        dist[abs(n-i) + abs(m-j)] = {n, m};
        dist[abs(1-i) + abs(1-j)] = {1,1};
        dist[abs(1-i) + abs(m-j)] = {1,m};
        dist[abs(n-i) + abs(1-j)] = {n,1};

        auto p = *dist.rbegin();

        cout << p.second.first << " "
             << p.second.second << endl;

        cout <<p.second.first << " "<< p.second.second<<endl;
    }
}