#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}

int main() {
  int t;
  cin >> t;
  while(t--) {
    int n;
    cin >> n;
    ll sum = 0;
    int min_val = 10001;
    for(int i = 0; i < n; i++) {
      int a;
      cin >> a;
      sum += a;
      if(a < min_val) min_val = a;
    }
    cout << (sum - min_val) << "\n";
  }
  return 0;
}
