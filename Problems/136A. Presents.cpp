#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;

    vector<int> ans(t);
    for (int i = 1; i <= t; i++) {
        int x;
        cin >> x;
        ans[x-1] = i;
    }

    for (auto it : ans) {
        cout << it << " ";
    }

    return 0;
}