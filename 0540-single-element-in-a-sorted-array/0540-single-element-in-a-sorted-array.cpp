class Solution {
public:
        int binary(vector<int> nums, int low, int high){
              if(high == low){
                return nums[low];
              }
            // if(nums[0]!= nums[1]){
            //     return nums[0];
            // }
            // if(nums[high]!= nums[high-1]){
            //     return nums[high];
            // }
             while(high>low){
                int mid = low + (high - low)/2;
                   
                 // check if mid is even if not them make it even 
                 if(mid%2 == 1){
                    mid--;
                 }

                 if(nums[mid] == nums[mid+1]){
                      return binary(nums, mid+2, high);
                 }
                 else{
                    return binary(nums,low, mid);
                 }
                 
             }
             return 0;
        }
    int singleNonDuplicate(vector<int>& nums) {
        int l = 0;
        int h = nums.size()-1;
        return binary(nums,l,h);
    }
};