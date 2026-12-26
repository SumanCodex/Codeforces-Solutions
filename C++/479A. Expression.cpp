#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    vector<int> ans = {a + b + c,a + b * c, a * b + c, a * b * c, (a + b) * c, a * (b + c)};

    cout << *max_element(ans.begin(), ans.end()) << endl;

    return 0;
}