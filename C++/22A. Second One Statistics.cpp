#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    set<int> st;

    for (int i = 0; i < n; i++) {
        int temp;
        cin >> temp;
        st.insert(temp);
    }

    if (st.size() < 2) {
        cout << "NO\n";
        return 0;
    }

    cout << *next(st.begin(), 1) << endl;
}