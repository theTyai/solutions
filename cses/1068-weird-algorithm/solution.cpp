#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}

int main() {
  ll t;
  cin>>t;
  while(t!=1)
  {
    cout<<t<<" ";
    if(t%2==0)
    {
      t=t/2;
    }
    else
    {
      t=3*t+1;
    }
  }
  cout<<1<<endl;
  return 0;
}
