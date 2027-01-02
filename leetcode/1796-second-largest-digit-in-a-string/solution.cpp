class Solution {
public:
    int secondHighest(string s) {
        int mx1=INT_MIN, mx2=INT_MIN;
        for(char x:s){
            if(isdigit(x)){
                int c=x-'0';
                if(c>mx1){
                    mx2=mx1, mx1=c;
                }else if(c<mx1 && c>mx2) mx2=c;
            }
        }
        return mx2==INT_MIN?-1:mx2;
    }
};
