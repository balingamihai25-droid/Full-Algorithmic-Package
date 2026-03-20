#include <bits/stdc++.h>
using namespace std;
//permutari
const int MAXN = 10000;
int n;
vector<int> vec, sol;
bitset <MAXN> f;
void afisare() {
    for (auto x : sol) {
        cout << x << " ";
    }
    cout << endl;
}
bool check(int k) {
    return !f[k];
}
void backtrack(int k) {
    if (k==n) {
        afisare();
        return;
    }
    else {
        for (auto x : vec) {
            if (check(x)) {
                sol.push_back(x);
                f[x] = 1;
                backtrack(k+1);
                sol.pop_back();
                f[x]=0;
            }
        }
    }
}
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        vec.push_back(i);
    }
    backtrack(0);
    return 0;
}
