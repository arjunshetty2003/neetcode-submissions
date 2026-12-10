class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = nums[0];
        int currMin = 1;
        int currMax = 1;
        for (int num : nums) {
            int a = currMax * num;
            int b = currMin * num;
            currMin = min({a, b, num});
            currMax = max({b, a, num});
            res = max(res, currMax);
        }
        return res;
    }
};
