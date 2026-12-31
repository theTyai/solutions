#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}

ll countAtMost(vector<ll>& a, ll k){
  int l=0, r=a.size()-1;
  ll ans=0;
  while (l<r){
    if(a[l]+a[r]<=k){
      ans+=r-l;
      l++;
    }
    else r--;
  }
  return ans;
}

int main(){
  fast_io();
  ll t;
  cin>>t;
  while(t--){
    ll n, l, r;
    cin>>n>>l>>r;
    vector<ll> d(n);
    for(ll& x:d) cin>>x;
    sort(d.begin(), d.end());
    cout<<countAtMost(d, r)-countAtMost(d, l - 1)<<endl;
  }
  return 0;
}
