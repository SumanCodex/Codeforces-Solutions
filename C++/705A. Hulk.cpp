#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    string c = "";
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            c += "I hate ";
        } else {
            c += "I love ";
        }
        if (i < n - 1) {
            c += "that ";
        } else {
            c += "it";
        }
    }
    cout << c;
    return 0;
}