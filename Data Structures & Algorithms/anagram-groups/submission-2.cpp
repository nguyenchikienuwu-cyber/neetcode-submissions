class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        vector<vector<string>> result;
        for(string str : strs) {
            string actual = str;
            sort(str.begin(), str.end());
            map[str].push_back(actual);
        }
        for(const auto& x : map) {
            result.push_back(x.second);
        }
        return result;
    }
};
