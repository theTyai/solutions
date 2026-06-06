#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        int n = s.size();

        bool lower = false;
        bool upper = false;
        bool digit = false;
        bool special = false;

        if (n < 10) {
            cout << "NO\n";
            continue;
        }

        for (char ch : s) {
            if (ch >= 'a' && ch <= 'z') {
                lower = true;
            }
        }

        for (int i = 1; i < n - 1; i++) {
            char ch = s[i];

            if (ch >= 'A' && ch <= 'Z')
                upper = true;

            else if (ch >= '0' && ch <= '9')
                digit = true;

            else if (ch == '@' || ch == '#' || ch == '%' ||
                     ch == '&' || ch == '?')
                special = true;
        }

        if (lower && upper && digit && special)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
