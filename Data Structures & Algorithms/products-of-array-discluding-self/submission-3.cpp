class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zero_count = 0;
        int product = 1;
        for(int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                zero_count++;
            } else {
                product *= nums[i];
            }
        }
        vector<int> res(nums.size(), 0);
        for(int i = 0; i < nums.size(); i++) {
            if(zero_count > 1) {
                res[i] = 0;
            } else if(zero_count == 1) {
                res[i] = (nums[i] == 0) ? product : 0;
            } else {
                res[i] = product / nums[i];
            }

        }
        return res;
    }
};
