class Solution {
public:
    int strStr(string haystack, string needle) {
        if(haystack.size()<needle.size()) return -1;
        int s=needle.size();
        for(int i=0; i<=haystack.size()-s; i++){
            string t=haystack.substr(i, s);
            if(t==needle) return i;
        }
        return -1;
    }
};
