#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<int> a(t);
    cin >> a[0];
    int mx = a[0];
    int mn = a[0];
    int count = 0;

    for (int i = 1; i < t; i++) {
        cin >> a[i];
        if (a[i] > mx) {
            count++;
            mx = a[i];
        }
        if (a[i] < mn) {
            count++;
            mn = a[i];
        }
    }

    cout << count;
    return 0;
}