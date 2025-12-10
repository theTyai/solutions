#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}

int main() {
  int t;
  cin>>t;
  while(t--)
  {
    float a,b,c;
    cin>>a>>b>>c;
    float avg=(a+b)/2;
    cout<<(avg>c?"YES":"NO")<<endl;
  }
}
