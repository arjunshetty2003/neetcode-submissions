class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int majority = nums[0];
        int votes = 1;
        int n = nums.size();
        for (int i = 1; i < n; i++) {
            if (votes == 0) {
                majority = nums[i];
                votes++;
            }
            else if (nums[i] != majority)
                votes--;
            else
                votes++;
        }
        return majority;
    }
};