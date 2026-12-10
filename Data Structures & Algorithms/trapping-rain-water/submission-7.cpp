class Solution {
public:
    int trap(vector<int>& height) {
        int area = 0;
        int left = 0;
        int right = height.size() - 1;
        int maxLeft = height[left];
        int maxRight = height[right];
        while (left < right) {
            maxLeft = max(height[left], maxLeft);
            maxRight = max(height[right], maxRight);

            if (maxLeft <= maxRight) {
                area += maxLeft - height[left];
                left++;
            }
            else {
                area += maxRight - height[right];
                right--;
            }
        }
        return area;
    }
};
