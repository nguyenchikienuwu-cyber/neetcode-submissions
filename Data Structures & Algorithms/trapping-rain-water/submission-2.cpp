class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> prefix;
        int max = height[0];
        for(int x : height) {
            if(max < x) {
                max = x;
            }
            prefix.push_back(max);
        }
        int n = height.size();
        vector<int> suffix(n);
        max = height[n - 1];
        for(int y = n - 1; y >=0; y--) {
            if(max < height[y]) {
                max = height[y];
            }
            suffix[y] = max;
        }
        int total = 0;
        for(int i = 0; i < n - 1; i++) {
            total += min(prefix[i], suffix[i]) - height[i];
        }
        return total;
    }
};
