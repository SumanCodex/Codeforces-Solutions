#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        cout << "Division ";
        if (n >= 1900) {
            cout << "1\n";
        } else if (n >= 1600 && n < 1900) {
            cout << "2\n";
        } else if (n >= 1400 && n < 1600) {
            cout << "3\n";
        } else {
            cout << "4\n";
        }
    }
}