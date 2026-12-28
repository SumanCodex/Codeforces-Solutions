#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    unordered_map<string,string> s;

    while (n--) {
        string a, b;
        cin >> a >> b;
        s[b] = a;
    }

    while (m--) {
        string a, b;
        cin >> a >> b;
        
        cout << a << " " << b << " " << "#" << s[b.substr(0, b.size() - 1)] << endl;
    }
    return 0;
}