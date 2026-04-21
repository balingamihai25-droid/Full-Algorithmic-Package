#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops")
using namespace std;
const int N = 50001;
int n;
bitset <N> bit;
vector <int> v;
int main() {
    cin >> n;
    v.resize(n + 1);
    for (int i = 1; i <= n; i++) {
        cin>>v[i];
    }
    bit[0] = true;
    for (int i = 1; i <= n; i++) {
        bit = (bit << v[i]) | bit;
    }
    for (int i = 0; i <= 60; i++)
    {
        if (bit[i]) {
            cout << i << " ";
        }
    }
}
