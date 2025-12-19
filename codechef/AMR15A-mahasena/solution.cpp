#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}

int main() {
  int t;
  cin>>t;
  vector<int> d(t);
  int u=0,l=0;
  for(auto &x:d) {cin>>x; if(x%2==0) l++; else u++;}
  cout<<(l>u?"READY FOR BATTLE":"NOT READY")<<endl;
}
