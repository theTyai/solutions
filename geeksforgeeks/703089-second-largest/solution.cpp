class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int l1=INT_MIN, l2=INT_MIN;
        for(int x:arr)
        {
            if(x>l1){l2=l1; l1=x;}
            else if(x<l1&&x>l2) l2=x;
        }
        return (l2==INT_MIN?-1:l2);
    }
};
