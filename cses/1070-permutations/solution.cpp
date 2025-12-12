#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}

int main()
{
    ll n;
    cin>>n;
    if(n<4 & n!=1) cout<<"NO SOLUTION"<<endl;
    else
    {
        vector<ll> ans;
        for (ll i=2; i<=n; i+=2) ans.push_back(i);
        for (ll i=1; i<=n; i+=2) ans.push_back(i);
        for (ll x:ans) cout<<x<<" ";
        cout<<endl;
    }
    return 0;
}
