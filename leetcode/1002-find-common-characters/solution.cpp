
class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        unordered_map<char, int> mp;
        for(char c:words[0]) mp[c]++;
        for(int i=1; i<words.size(); i++) {
            unordered_map<char, int> temp;
            for(char c:words[i]) temp[c]++;
            for(auto& [c, f]:mp) f=min(f, temp[c]);
        }

        vector<string> ans;
        for(auto [c, f]:mp){
            while(f>0){
                ans.push_back(string(1, c));
                f--;
            }
        }
        return ans;
    }
};
