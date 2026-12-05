class Solution {
private:
    void selectionSort(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;
            for (int j = i + 1; j < n; j++) {
                if (nums[j] < nums[minIndex])
                    minIndex = j;
            }
            if (minIndex != i)
                swap(nums[minIndex], nums[i]);
        }
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1)
            return nums;
        selectionSort(nums);
        return nums;
    }
};