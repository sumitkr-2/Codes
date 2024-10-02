class Solution {
public:
    // Helper function to perform binary search
    int binary(vector<int>& nums, int low, int high) {
        // Base case: when low and high converge, we found the single element
        if (low == high) {
            return nums[low];
        }

        // Calculate mid
        int mid = low + (high - low) / 2;

        // Ensure mid is even for pair checking (adjust to even if necessary)
        if (mid % 2 == 1) {
            mid--;
        }

        // If the pair is valid (nums[mid] == nums[mid + 1]), move right
        if (nums[mid] == nums[mid + 1]) {
            return binary(nums, mid + 2, high);
        } else {
            // Otherwise, move left
            return binary(nums, low, mid);
        }
    }

    // Main function to call binary search
    int singleNonDuplicate(vector<int>& nums) {
        return binary(nums, 0, nums.size() - 1);
    }
};
