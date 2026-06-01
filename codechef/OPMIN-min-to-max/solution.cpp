class Solution {
public:
    int countNonMinimum(vector<int>& nums) {
      int mn=INT_MAX, mx=INT_MIN;
      for(int &x:nums) mn=min(x,mn);
      int c=0;
      for(int x:nums) if(x!=mn) c++;
      return c;
    }
};

