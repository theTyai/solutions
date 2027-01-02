class Solution {
public:
    int countSegments(string s) {
        if(s.length()==0) return 0;
        int a=0;
        string t="";
        for(char c:s){
            if(c!=' ') t+=c;
            else{
                if(t!="") a++,t="";
            }
        }
        if(t!="") a++;
        return a;
    }
};
