class Solution {
public:
    bool isvowel(char c){
        c=tolower(c);
        return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
    }
    string sortVowels(string s) {
        vector<char> v;
        for(char c:s) if(isvowel(c)) v.push_back(c);
        sort(v.begin(), v.end());
        for(int i=s.length()-1; i>=0; i--){
            if(isvowel(s[i])) s[i]=v.back(), v.pop_back();
        }
        return s;
    }
};
