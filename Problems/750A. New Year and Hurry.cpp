#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int timeforsolve = 240 - k; 
    int timetosolve = 0; 
    int count = 0; 

    for (int i = 1; i <= n; i++) {
        if (timetosolve + 5 * i <= timeforsolve) {
            timetosolve += 5 * i;
            count++;
        }
    }

    cout << count << endl;
    return 0;
}