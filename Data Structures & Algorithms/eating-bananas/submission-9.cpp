class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int minSpeed = right;
        while (left <= right) {
            int k = left + (right - left) / 2;
            long long total_hours = 0;
            for (int pile : piles) {
                total_hours += ceil(static_cast<double>(pile) / k);
            }
            if (total_hours <= h) {
                minSpeed = k;
                right = k - 1;
            }
            else {
                left = k + 1;
            }
        }
        return minSpeed;
    }
};
