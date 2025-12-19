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
    if((n*x)%4==0) cout<<n*x/4<<endl;
    else cout<<n*x/4+1<<endl;
  }
}
