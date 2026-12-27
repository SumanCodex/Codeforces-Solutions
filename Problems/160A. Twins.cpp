#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> coins(n);
    int sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> coins[i];
        sum += coins[i];
    }
    sort(coins.rbegin(), coins.rend());

    int count = 0;
    int yourcoins = 0;

    for (int i = 0; i < n; i++) {
        yourcoins += coins[i];
        count += 1;
        if (2 * yourcoins > sum) {
            break;
        }
    }
    cout << count << endl;
    return 0;
}