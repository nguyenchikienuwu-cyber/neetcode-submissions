class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());
        int best = 0;
        for(int num : nums) {
            if(!seen.count(num-1)) {
                int cur = num;
                int len = 1;
                while(seen.count(cur+1)) {
                    cur++;
                    len++;
                }
                if(len > best) {
                    best = len;
                }
            }
        }
        return best;    
    }
};
