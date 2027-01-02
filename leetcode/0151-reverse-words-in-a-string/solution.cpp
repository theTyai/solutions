class Solution {
public:
    string reverseWords(string s) {
        stack<string> st;
        int i=0, n=s.length();
        string t="";
        while(i<n){
            if(s[i]!=' ') t+=s[i];
            else{
                if(t!="") st.push(t), t="";
            }
            i++;
        }
        if(t!="") st.push(t);
        s="";
        while(!st.empty()){
            s+=st.top();
            st.pop();
            if(!st.empty()) s+=' ';
        }
        return s;
    }
};
