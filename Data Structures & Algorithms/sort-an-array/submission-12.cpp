class Solution {
private:
    int part(vector<int>& nums, int left, int right) {
        int n = nums.size();
        int pivot = nums[left + (right - left) / 2];
        int i = left - 1;
        int j = right + 1;

        while (true) {
            do {
                i++;
            } while (nums[i] < pivot);

            do {
                j--;
            } while (nums[j] > pivot);

            if (i >= j)
                return j;
            
            swap(nums[i], nums[j]);
        }
    }
    void quickSort(vector<int>& nums, int left, int right) {
        if (left >= right)
            return;
        int p = part(nums, left, right);
        quickSort(nums, left, p);
        quickSort(nums, p + 1, right);
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        if (nums.size() <= 1)
            return nums;
        quickSort(nums, 0, nums.size() - 1);
        return nums;
    }
};