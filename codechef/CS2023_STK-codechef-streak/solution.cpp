#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<long long> A(N), B(N);

        for (int i = 0; i < N; i++) cin >> A[i];
        for (int i = 0; i < N; i++) cin >> B[i];

        int omMax = 0, addyMax = 0;
        int curr = 0;

        // Om
        for (int i = 0; i < N; i++) {
            if (A[i] > 0) {
                curr++;
                omMax = max(omMax, curr);
            } else {
                curr = 0;
            }
        }

        // Addy
        curr = 0;
        for (int i = 0; i < N; i++) {
            if (B[i] > 0) {
                curr++;
                addyMax = max(addyMax, curr);
            } else {
                curr = 0;
            }
        }

        if (omMax > addyMax)
            cout << "OM\n";
        else if (addyMax > omMax)
            cout << "ADDY\n";
        else
            cout << "DRAW\n";
    }

    return 0;
}
