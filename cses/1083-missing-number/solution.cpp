#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}

int main() {
  ll n;
  cin>>n;
  vector<bool> d(n+1,false);
    for(ll i=0;i<n-1;i++)
    {
        ll x;
        cin>>x;
        d[x]=true;
    }
    for(ll i=1;i<=n;i++)
    {
        if(d[i]==false)
        {
            cout<<i<<endl;
            break;
        }
    }
  return 0;
}
