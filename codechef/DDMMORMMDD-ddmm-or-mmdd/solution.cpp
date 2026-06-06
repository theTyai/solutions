#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        int a = stoi(s.substr(0, 2));
        int b = stoi(s.substr(3, 2));

        if (a > 12)
            cout << "DD/MM/YYYY\n";
        else if (b > 12)
            cout << "MM/DD/YYYY\n";
        else
            cout << "BOTH\n";
    }

    return 0;
}
