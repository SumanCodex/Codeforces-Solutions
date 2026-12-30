#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int nrw, m, x, y;
        cin >> nrw >> m;
        cin >> x >> y;
 
        if (x == 1 || x == nrw || y == 1 || y == m) {
            cout << "Alice\n";
        }
        else if ((1LL * nrw * m) % 2 == 0) {
            cout << "Alice\n";
        }
        else {
            cout << "Bob\n";
        }
    }
 
    return 0;
}