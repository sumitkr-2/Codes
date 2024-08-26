class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        vector<int>fre(3,0);
        int k=0;

        for(int i=0; i<n; i++){
            fre[nums[i]]++;
        }
        
        for(int i=0; i<fre[0]; i++){
            nums[k++] = 0;
        }
        for(int i=0; i<fre[1]; i++){
            nums[k++] = 1;
        }
        for(int i=0; i<fre[2]; i++){
            nums[k++] = 2;
        }
    }
};