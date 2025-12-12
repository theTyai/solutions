#include <bits/stdc++.h>
using namespace std;

int longestRepeated(string s) {
    stack<char> st;
    int best = 0;

    for (char c : s) {
        if (st.empty() || st.top() == c) {
            st.push(c);
        } else {
            best = max(best, (int)st.size());
            while (!st.empty()) st.pop();
            st.push(c);
        }
    }

    best = max(best, (int)st.size()); 
    return best;
}

int main() {
    string s;
    cin >> s;
    cout << longestRepeated(s) << endl;
}
