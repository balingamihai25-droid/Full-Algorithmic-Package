#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops")
using namespace std;
int n;
vector <vector<bool>> dp;
vector <int> v;
int main() {
    cin >> n;
    v.resize(n + 1);
    dp.resize(n + 1, vector<bool>(500001, 0));
    dp[0][0] = true;
    for (int i = 1; i <= n; i++) {
        cin>>v[i];
        dp[i][v[i]]=true;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= 500000; j++) {
            if (j-v[i]>=0) {
                dp[i][j] = dp[i-1][j - v[i]] or dp[i-1][j];
            }
            else dp[i][j] = dp[i-1][j];
        }
    }
    for (int i = 0; i <= 500000; i++)
    {
        if (dp[n][i]) {
            cout << i << " ";
        }
    }
}
