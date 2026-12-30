#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        vector<int> v(201, 0);
 
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                v[a[i] + a[j]]++;
            }
        }
 
        int count = 0;
 
        for (int i = 0; i < n; i++) {
            if (v[a[i]] != 0) {
                count++;
            }
        }
 
        cout << count << '\n';
    }
 
    return 0;
}