#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v = {1,1};
    for (int k = 2; v[k - 1] + v[k - 2] <= n; k++) {
        v.push_back(v[k - 1] + v[k - 2]);
    }

    for (int h = 1; h <= n; h++) {
        if (find(v.begin(),v.end(),h) != v.end()) {
            cout << 'O';
        } else {
            cout << 'o';
        }
    }

    
    return 0;
}