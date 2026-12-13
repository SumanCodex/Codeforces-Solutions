#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> vec = {'0','1','2','3','5','6','8','9'};
    vector<int> ans;
    for (int i = 0; i <= n; i++) {
        string checker = to_string(i);
        bool done = true;
        for (char j : checker) {
            if (find(vec.begin(), vec.end(), j) != vec.end()) {
                done = false;
                break;
            }
        }
        if (done) {
            if (n % i == 0) {
                cout << "YES" << endl;
                return 0;
            }
        }
    }
    cout << "NO";

    return 0;
}