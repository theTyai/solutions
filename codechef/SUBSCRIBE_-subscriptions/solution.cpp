#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}

int main() {
  int t;
  cin>>t;
  while(t--)
  {
    int n,x;
    cin>>n>>x;
    if(n%6==0) cout<<(n/6)*x<<endl;
    else cout<<((n/6)+1)*x<<endl;
  }
}
