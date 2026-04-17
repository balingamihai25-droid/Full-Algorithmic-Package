#include <bits/stdc++.h>
using namespace std;
//Range minimum query
int dp[1000][20];
vector <int> v;
int n;
void precalculare() {
        for (int j = 1; j <= n; j++) {
            dp[j][0] = v[j];
        }
    for (int i = 1; i <= 31-__builtin_clz(n); i++) {
        for (int j = 1; j <= n and j + (1 << i) - 1<=n; j++) {
            dp[j][i] = min(dp[j][i - 1], dp[j + (1 << (i-1))][i - 1]);
        }
    }
}
int query(int st, int dr) {
    int dist = dr - st + 1;
    int logaritm = 31-__builtin_clz(dist);
    return min(dp[st][logaritm], dp[dr - (1 << logaritm) + 1][logaritm]);
}
int main() {
    cin >> n;
    v.resize(n  +1);
    for (int i = 1; i <= n; ++i) cin >> v[i];
}
