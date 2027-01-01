#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}

int main() {
  fast_io();
  int n;
  cin>>n;
  string s;
  cin>>s;
  unordered_map<string, int> mp;
  string mx;
  int m=INT_MIN;
  for(int i=0; i+1<n; i++){
    string t=s.substr(i,2);
    mp[t]++;
    if(mp[t]>m) m=mp[t], mx=t;
  }
  cout<<mx;
}
