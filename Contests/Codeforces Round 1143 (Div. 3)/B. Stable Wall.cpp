#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, m;
        cin>>n>>m;
 
        vector<string> st(n);
        for (int i = 0; i < n; i++) {
            cin >> st[i];
        }
        sort(st.begin(),st.end());
 
        bool check = true;
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (st[i][j] == '#') {
                    if (st[i - 1][j] == '.') {
                        check = false;
                        break;
                    }
                }
            }
        }
        if (check) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}