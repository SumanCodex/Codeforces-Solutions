#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n, k;
        cin >> n >> k;
 
        if(k > n + 1) {
            cout << "NO\n";
        }
        else {
            cout << "YES\n";
 
            cout << n + 1 << '\n';
 
            cout << 1;
 
            long long x = 3;
 
            for(int i = 0; i < n; i++) {
                cout << " " << x;
                x *= 2;
            }
 
            cout << '\n';
        }
    }
 
    return 0;
}
