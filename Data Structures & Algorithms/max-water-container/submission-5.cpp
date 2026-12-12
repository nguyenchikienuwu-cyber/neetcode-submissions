class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int max_area = 0;
        while(l < r) {
            int length = r - l;
            int height = min(heights[l], heights[r]);
            int curr_area = length * height;
            if(max_area < curr_area) {
                max_area = curr_area;
            }
            if(heights[l] < heights[r]) {
                l++;
            }
            else {
                r--;
            }
        }
        return max_area;
    }
};
