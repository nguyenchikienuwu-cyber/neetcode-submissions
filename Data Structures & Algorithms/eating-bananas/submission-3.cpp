class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int max = piles[0];
        for(int banana : piles) {
            if(max < banana) {
                max = banana;
            }
        }
        int k = 1;
        int l = 1;
        int r = max;
        while(l <= r) {
            int mid = (l + r)/2;
            long long total_time = 0;
            for(int i = 0; i < piles.size(); i++) {
                total_time += (piles[i] + mid - 1) / mid;
            }
            if(total_time <= h) {
                k = mid;
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        return k;
    }
};
