#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}

int main() {
  fast_io();
  ll n, s;
  cin>>n>>s;
  vector<pair<ll, ll>> d(n);
  for(int i=0; i<n; i++){
    ll x;
    cin>>x;
    d[i].first=x;
    d[i].second=i+1;
  }
  sort(d.begin(), d.end());
  for(int i=0; i<n-2; i++){
    if(i>0 && d[i]==d[i-1]) continue;
    int l=i+1, r=n-1;
    while(l<r){
      int sum=d[i].first+d[l].first+d[r].first;
      if(sum==s){
        cout<<d[i].second<<" "<<d[l].second<<" "<<d[r].second<<endl;
        return 0;
      }else if(sum<s) l++;
      else r--;
    }
  }
  cout<<"IMPOSSIBLE"<<endl;
  return 0;
}
