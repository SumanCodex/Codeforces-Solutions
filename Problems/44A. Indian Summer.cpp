#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<string,string>> t;

    int count = 0;
    while (n--) {
        pair<string,string> p;
        cin >> p.first >> p.second;
        
        if (find(t.begin(),t.end(),p) == t.end()) {
            count++;
        } 
        t.push_back(p);
    }
    cout << count << endl;
    return 0;
}