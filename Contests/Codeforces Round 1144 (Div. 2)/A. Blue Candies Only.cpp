#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    string s;
    cin >> s;
 
    vector<int> dp(n + 1, 0);
    vector<int> pref(n + 1, 0);
 
    for (int i = 1; i <= n; i++) {
 
        // Last 1 character
        if (s[i - 1] == 'B')
            dp[i] = max(dp[i], dp[i - 1] + 1);
 
        // Last 2 characters
        if (i >= 2 && s.substr(i - 2, 2) != "BB")
            dp[i] = max(dp[i], dp[i - 2] + 1);
 
        // Last 3 characters
        if (i >= 3 && s.substr(i - 3, 3) != "BRB")
            dp[i] = max(dp[i], dp[i - 3] + 1);
 
        // Last 4 or more characters
        if (i >= 4)
            dp[i] = max(dp[i], pref[i - 4] + 1);
 
        pref[i] = max(pref[i - 1], dp[i]);
    }
 
    cout << dp[n] << '\n';
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}