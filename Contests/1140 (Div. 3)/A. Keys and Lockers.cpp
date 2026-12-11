
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, ans = INT_MAX;
        cin >> n;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x % 3 !=2) {
                ans = min(ans, x);
            }
        }

        if (ans == INT_MAX) {
            cout << -1 << '\n';
        } else {
            cout << ans << '\n';
        }   
        
    }

    return 0;
}
