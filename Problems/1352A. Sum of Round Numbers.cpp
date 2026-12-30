#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int count = 0;
        int p = 1;
        vector<int> ans;

        while (n != 0) {
            if (n % 10 != 0) {
                ans.push_back(p * (n % 10));
                count++;
            }
            n /= 10;
            p *= 10;
        }

        cout << count << endl;
        for (auto it : ans) {
            cout << it << " ";
        }
        cout << endl;
    }
    return 0;
}