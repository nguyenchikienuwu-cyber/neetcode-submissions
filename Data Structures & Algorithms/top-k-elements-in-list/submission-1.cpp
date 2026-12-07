class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for(int num : nums) {
            count[num]++;
        }
        vector<vector<int>> bucket(nums.size()+1);
        for(const auto& p : count) {
            bucket[p.second].push_back(p.first);
        }

        vector<int> res;
        for(int f = nums.size(); f >=1; f--) {
            for(int x : bucket[f]) {
                res.push_back(x);
                if(res.size() == k) return res;
            }
        }
        return res;
    }
};
