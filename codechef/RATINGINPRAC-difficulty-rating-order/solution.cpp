#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
      int n;
      cin>>n;
      vector<int> d(n);
      for(int &x:d) cin>>x;
      bool f=true;
      for(int i=0; i<n-1; i++) if(d[i]>d[i+1]) {f=false; break;}
      cout<<(f?"YES":"NO")<<endl;
    }

}
