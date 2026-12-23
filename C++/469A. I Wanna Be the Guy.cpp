#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;

    int p;
    cin >> p;
    set<int> ans;
    for (int i = 0; i < p; i++) {
        int temp;
        cin >> temp;
        ans.insert(temp);
    }

    int q;
    cin >> q;
    for (int j = 0; j < q; j++) {
        int temp;
        cin >> temp;
        ans.insert(temp);
    }

    if (ans.size() == n) {
        cout << "I become the guy.\n";
    } else {
        cout << "Oh, my keyboard!\n";
    }
    return 0;
}