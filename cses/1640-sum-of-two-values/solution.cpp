#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}

int main() {
    fast_io();
    ll n, s;
    cin >> n >> s;
    vector<pair<ll,ll>> a(n);
    for(ll i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a.begin(), a.end());
    ll l = 0, r = n - 1;
    while(l < r) {
        ll sum = a[l].first + a[r].first;
        if(sum == s) {
            cout << a[l].second << " " << a[r].second;
            return 0;
        }
        else if(sum > s) {
            r--;
        }
        else {
            l++;
        }
    }
    cout << "IMPOSSIBLE";
    return 0;
}
