class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) {
            return false;
        }
        unordered_map<char, int> cnt;
        for(char x : s) {
            cnt[x]++;
        }
        for(char x : t) {
            cnt[x]--;
        }
        for(auto& p : cnt) {
            if(p.second < 0 || p.second > 0) {
                return false;
            }
        }
        return true;
    }
};
