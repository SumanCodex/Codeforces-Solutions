#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int prev = 0;
    int count = 0;

    vector<int> saved;

    while (n--) {
        int temp;
        cin >> temp;
        if (temp >= prev) {
            count++;
        } else {
            saved.push_back(count);
            count = 1;
        }
        prev = temp;
    }
    saved.push_back(count);
    cout << *max_element(saved.begin(),saved.end()) << endl;
    return 0;
}