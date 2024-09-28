// solve again 
#include <vector>

class Solution {
public:
    bool search(std::vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;

        while (low <= high) {
            int mid = (low + high) / 2;

            // Check if we found the target
            if (nums[mid] == target) {
                return true;
            }

            // Handle duplicates
            if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;  // Move low up
                high--; // Move high down
            }
            // Check if the left half is sorted
            else if (nums[low] <= nums[mid]) {
                if (nums[low] <= target && target < nums[mid]) {
                    high = mid - 1; // Target in the left half
                } else {
                    low = mid + 1; // Target in the right half
                }
            }
            // Right half is sorted
            else {
                if (nums[mid] < target && target <= nums[high]) {
                    low = mid + 1; // Target in the right half
                } else {
                    high = mid - 1; // Target in the left half
                }
            }
        }

        return false; // Target not found
    }
};
