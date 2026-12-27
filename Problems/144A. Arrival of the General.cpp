#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;

    int max = 0;
    int min = 0;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > a[max]) {
            max = i;
        } 
        if (a[i] <= a[min]) {
            min = i;
        }
    }

    int ans;
    if (max > min) {
        ans = max + (n - 1 - min) - 1;
    } else {
        ans = max + (n - 1 - min);
    }

    cout << ans << "\n";
    return 0;
}