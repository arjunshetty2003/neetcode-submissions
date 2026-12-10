class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> maps;
        int sum = 0;
        int count = 0;
        maps[sum] = 1;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            if (maps.count(sum - k)) {
                count += maps[sum - k];
            }
            maps[sum]++;
        }
        return count; 
    }
};