class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int left = 0;
        int right = n - 1;
        int maxArea = 0;
        while (left < right) {
            int lh = heights[left];
            int rh = heights[right];
            int area = min(lh, rh) * (right - left);
            maxArea = max(maxArea, area);
            if (lh <= rh)
                left++;
            else
                right--;
        }
        return maxArea;
    }
};
