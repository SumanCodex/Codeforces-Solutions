#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, l, m, n, d;
    cin >> k >> l >> m >> n >> d;

    int count = d;
    vector<int> v;
    for (int i = 0; i < d; i++) {
        v.push_back(i + 1);
    }

    for (int i = k; i <= d; i += k) {
        auto it = find(v.begin(), v.end(), i);
        if (it != v.end()) {
            v.erase(it);
        }
    }

    for (int i = l; i <= d; i += l) {
        auto it = find(v.begin(), v.end(), i);
        if (it != v.end()) {
            v.erase(it);
        }
    }

    for (int i = m; i <= d; i += m) {
        auto it = find(v.begin(), v.end(), i);
        if (it != v.end()) {
            v.erase(it);
        }
    }

    for (int i = n; i <= d; i += n) {
        auto it = find(v.begin(), v.end(), i);
        if (it != v.end()) {
            v.erase(it);
        }
    }
    
    cout << d - v.size();
    return 0;
}