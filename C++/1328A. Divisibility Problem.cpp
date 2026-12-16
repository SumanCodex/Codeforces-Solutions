#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int a, b;
        cin >> a >> b;
        int mod = a % b;
        if (mod) {
            cout << (b - mod) << endl;
        } else {
            cout << 0 << endl;
        }
    }
    return 0;
}