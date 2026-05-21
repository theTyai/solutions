class Solution {
  public:
    string decToBinary(int n) {
        // code here
        string s="";
        while(n!=0)
        {
            if(n%2==0) s='0'+s;
            if(n%2!=0) s='1'+s;
            n/=2;
        }
        return s;
    }
};
