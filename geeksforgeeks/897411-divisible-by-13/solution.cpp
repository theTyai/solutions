class Solution {
  public:
    bool divby13(string &s) {
        // code here
        long long d=0;
        for(char c:s)
        {
            d=d*10+(c-'0');
            d%=13;
        }
        
        return d==0;
    }
};
