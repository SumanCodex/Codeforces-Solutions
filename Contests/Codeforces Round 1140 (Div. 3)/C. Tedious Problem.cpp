#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n, x;
        cin >> n >> x;
 
        vector<long long> s(n);
 
        for (int i = 0; i < n; i++) {
            cin >> s[i];
        }
 
        string a = "-";
        long long p = s[0];
        bool isPossible = true;
        for (int i = 1; i <n; i++) {
            long long best = LLONG_MAX;
            char bestOperation;
            
            if (s[i]>= p) {
                bestOperation = '-';
                best = s[i];    
            }
            if (s[i]+x >= p && s[i] + x < best) {
                bestOperation = '+';
                best = s[i] + x;
            }
            if (s[i] *x >= p && s[i]*x < best){
                bestOperation = '*';
                best = s[i] * x;
            } 
 
            if (best == LLONG_MAX) {
                isPossible = false;
                break;
            }
 
            p = best;
            a += bestOperation;
        }
        if (isPossible) {
            cout << a << '\n';
        } else {
            cout << -1 << endl;
        }
        
    }
 
    return 0;
}