class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> maps;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (maps.count(target - nums[i])) {
                return {maps[target - nums[i]], i};
            }
            maps[nums[i]] = i;
        }
        return {-1, -1};
    }
};
