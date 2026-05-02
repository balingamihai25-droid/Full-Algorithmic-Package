#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops")
using namespace std;
//fenwick tree
class fenwick_tree {
private:
    vector <int> fw;
    int n;
    int fetch_sum(int poz) {
        int sum = 0;
        for (int i = poz; i >= 1; i -= i & -i) {
            sum += fw[i];
        }
        return sum;
    }
public:
    void set_size(int x) {
        n = x;
        fw.assign(n + 1, 0);
    }
    void update(int poz, int x) {
        for (int i = poz; i <= n; i+= i & -i) {
            fw[i] += x;
        }
    }
    int query(int st, int dr) {
        return fetch_sum(dr) - fetch_sum(st - 1);
    }
};
int main() {
    int size;
    fenwick_tree object;
    cin >> size;
    object.set_size(size);
    for (int i = 1; i <= size; i++) {
        int x;
        cin >> x;
        object.update(i, x);
    }
    cout << object.query(1, 1) << endl;
    cout << object.query(3, 6) << endl;
}
