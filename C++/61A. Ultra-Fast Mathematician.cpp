#include <bits/stdc++.h>

using namespace std;

int main() {
    string a, b;
    getline(cin, a);
    getline(cin, b);

    for (size_t i = 0; i < a.size(); ++i) {
        int ai = a[i] - '0';
        int bi = b[i] - '0';
        cout << ai * abs(bi - 1) + abs(ai - 1) * bi;
    }

    return 0;
}