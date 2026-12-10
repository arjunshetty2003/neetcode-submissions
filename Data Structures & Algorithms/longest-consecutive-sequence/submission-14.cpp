class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen;
        for (int num : nums) {
            seen.insert(num);
        }
        int maxLen = 0;
        for (int num : seen) {
            if (!seen.count(num - 1)) {
                int n = num;
                int count = 0;
                while (seen.count(n)) {
                    count++;
                    n++;
                }
                maxLen = max(maxLen, count);
            }
        }
        return maxLen;
    }
};
