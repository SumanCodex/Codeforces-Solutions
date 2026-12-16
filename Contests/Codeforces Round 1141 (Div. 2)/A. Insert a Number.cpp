#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, x;
        cin >> n >> x;
 
        long long sum = 0, y = x;
        int mx = 0;
 
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
 
            mx = max(mx, a);
            sum += mx;
 
            y += max(x, mx);
            cout << max(y, sum + max(x, mx)) << " ";
        }
        cout <<endl;
    }
}