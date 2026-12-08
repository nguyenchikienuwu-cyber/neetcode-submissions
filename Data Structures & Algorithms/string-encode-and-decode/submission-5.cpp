class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";
        for(const auto& str : strs) {
            result += to_string(str.size()) + '#' + str;
        }
        return result;
    }
    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while(i < s.size()) {
            int j = i;
            while(s[j] != '#') {
                j++;
            }
            int len = stoi(s.substr(i, j - i));
            string word = "";
            for(int k = j + 1; k < len + j + 1; k++) {
                word += s[k];
            }
            res.push_back(word);
            i = len + j + 1;
        }
        return res;
    }
};
