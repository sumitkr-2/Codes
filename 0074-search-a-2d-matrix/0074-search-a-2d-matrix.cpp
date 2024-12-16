class Solution {
public:
           bool binary(vector<vector<int>> &nums, int l, int r, int target, int n){

            if (l > r) {
            return false; // Base case: Target not found
        }
            int mid = l + (r-l)/2;
                    int row = mid/n;
                    int col = mid%n;
                if(nums[row][col] == target)
                return true;

                else if(target > nums[row][col]){
                  return  binary( nums,  mid+1,  r,  target,n);
                }
                else{
                   return  binary(nums, l, mid-1, target,n);
                }
                return false;
           }

    bool searchMatrix(vector<vector<int>>& matrix, int target){
        int val = target;
        int m = matrix.size();
        int n = matrix[0].size();
        
        return binary(matrix,0,n*m -1,val,n);
        
    }
};