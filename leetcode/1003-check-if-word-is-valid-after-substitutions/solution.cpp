
class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        int i=0, n=s.length();
        string t="";
        while(i<n){
            if(s[i]=='a' || s[i]=='b') st.push(s[i]);
            else if(s[i]=='c'){
                if(st.size()<2) return false;
                t="";
                t+=st.top();
                st.pop();
                t+=st.top();
                st.pop();
                reverse(t.begin(), t.end());
                if(t!="ab") return false;
            }
            i++;
        }
        return st.empty();
    }
};
