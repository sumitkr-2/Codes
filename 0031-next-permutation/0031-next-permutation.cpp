class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int index1 = -1, index2 = -1; 
        int n = nums.size()-1;  // n is pointing to the last element 

        // findind the break point
        for(int i=n-1; i>=0; i--){
            if(nums[i]<nums[i+1]){
                index1 = i;
                break;
            }
        }
          if(index1 == -1){
              reverse(nums.begin(), nums.end());
          }
          else{
                 // finding the next greate element 
                 for(int i=n; i>=0; i--){
                    if(nums[i]>nums[index1]){
                        index2 = i;
                        break;
                    }
                 }

                 swap(nums[index1], nums[index2]);
                 reverse(nums.begin()+index1+1, nums.end());
          }
    }
};