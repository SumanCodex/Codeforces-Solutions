#include <iostream>
#include <set>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    set<char> st;
    for (char c : s) {
        if (isalpha(c)) {
            st.insert(c);
        }
    }
        
    cout << st.size() << " ";
    return 0;
}