#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
      int n;
      cin>>n;
      vector<int> d(n);
      int l1=INT_MIN, l2=INT_MIN;
      for(int &x:d)
      {
        cin>>x;
        if(x>l1) l2=l1,l1=x;
        else if(x>l2 && x<l1) l2=x;
      }
      cout<<l1+l2<<endl;
    }
}
