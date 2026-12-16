#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        long long n, m;
        cin >> n >> m;
 
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            sum += x;
        }
 
        long long gq = __gcd(n - 1, m);
        long long maxPossible = n * (m - 1);
        long long dres = maxPossible - (maxPossible - sum) % gq;
        cout << dres << endl;
    }
    return 0;
}