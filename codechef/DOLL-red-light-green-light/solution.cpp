#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}

int main() {
  int t;
  cin>>t;
  while(t--)
  {
    int n,k,c=0;
    cin>>n>>k;
    while(n--)
    {
      int a;
      cin>>a;
      if(a>k) c++;
    }
    cout<<c<<endl;
  }
}
