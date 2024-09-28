class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0, high = nums.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            // If mid element is greater than the high element, the minimum is in the right part
            if (nums[mid] > nums[high]) {
                low = mid + 1;
            } else {
                // Otherwise, the minimum is in the left part or could be the mid element itself
                high = mid;
            }
        }

        // At the end of the loop, low == high, which points to the minimum element
        return nums[low];
    }
};
