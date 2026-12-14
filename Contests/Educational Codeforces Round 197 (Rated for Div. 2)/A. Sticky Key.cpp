#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        string s;
        cin >> s;
 
        int ans = 0;
        int i = 0;
 
        while(i < s.size()) {
            int j = i;
 
            while(j < s.size() && s[j] == s[i]) {
                j++;
            }
 
            if(j - i >= 2) {
                ans++;
            }
 
            i = j;
        }
 
        cout << ans << '\n';
    }
}