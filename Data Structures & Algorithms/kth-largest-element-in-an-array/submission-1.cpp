class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int left = 0;
        int right = nums.size() - 1;
        int target = nums.size() - k;

        while (left < right) {
            int mid = left + (right - left) / 2;
            int a = nums[left];
            int b = nums[mid];
            int c = nums[right];
            int pivot = a;
            if ((a <= b && b <= c) || (c <= b && b <= a))
                pivot = b;
            else if ((a <= c && c <= b) || (b <= c && c <= a))
                pivot = c;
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
                    break;

                swap(nums[i], nums[j]);
            }
            if (target <= j)
                right = j;
            else
                left = j + 1;
        }
        return nums[left];
    }
};
