#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b) {if(b==0) {return a;} return gcd(b, a%b);}
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}

int main() {
  fast_io();
  int n;
  cin>>n;
  vector<int> a(n);
  for(int& x:a) cin>>x;
  int s=0, d=0, t=0, l=0, r=n-1;
  while(l<=r){
    int x;
    if(a[l]>a[r]) x=a[l++];
    else x=a[r--];
    if(t==0) s+=x;
    else d+=x;
    t=!t;
  }
  cout<<s<<" "<<d<<endl;
}
