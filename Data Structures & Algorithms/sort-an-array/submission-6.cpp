class Solution {
private:
    int partition(vector<int>& nums, int left, int right) {
        int pivot = nums[right];
        int i = left - 1;
        for (int j = left; j <= right; j++) {
            if (nums[j] < pivot) {
                i++;
                swap(nums[i], nums[j]);
            }
        }
        swap(nums[i + 1], nums[right]);
        return i + 1;
    }
    void quickSort(vector<int>& nums, int left, int right) {
        if (left >= right)
            return;
        int p = partition(nums, left, right);
        quickSort(nums, left, p - 1);
        quickSort(nums, p + 1, right);
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1)
            return nums;
        quickSort(nums, 0, n - 1);
        return nums;
    }
};