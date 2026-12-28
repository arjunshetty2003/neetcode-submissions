class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> diffMap;
        for (int i = 0; i < nums.size(); i++) {
            if (diffMap.count(target - nums[i])) {
                return {diffMap[target - nums[i]], i};
            }
            else {
                diffMap[nums[i]] = i;
            }
        }
        return {-1, -1};
    }
};
