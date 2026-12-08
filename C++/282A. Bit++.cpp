#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int x = 0;

    for (int i = 0; i < n; i++) {
        string c;
        cin >> c;

        if (c.find("++") != string::npos) {
            x++;
        }
        else if (c.find("--") != string::npos){
            x--;
        }
    }

    cout << x << endl;
    return 0;
}