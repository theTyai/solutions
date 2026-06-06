#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll gcd(ll a, ll b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll X;
        string s;

        cin >> X;
        cin >> s;

        int carlsen = 0, chef = 0;

        for (char ch : s) {
            if (ch == 'C') {
                carlsen += 2;
            }
            else if (ch == 'N') {
                chef += 2;
            }
            else { // D
                carlsen++;
                chef++;
            }
        }

        if (carlsen > chef) {
            cout << 60 * X << "\n";
        }
        else if (carlsen < chef) {
            cout << 40 * X << "\n";
        }
        else {
            cout << 55 * X << "\n";
        }
    }

    return 0;
}
