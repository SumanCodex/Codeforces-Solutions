#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> v;

    while (t--) {
        string s;
        cin >> s;
        if (find(v.begin(),v.end(),s) != v.end()) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
            v.push_back(s);
        }
    }
    
    return 0;
}