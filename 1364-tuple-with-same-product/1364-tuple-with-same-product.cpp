class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        vector<int>product;
        int n = nums.size();
        int count =0;
        unordered_map<int,int>mp;

        //inserting the product values
        for(int i=0; i<n; i++){
          for(int j=i+1; j<n; j++){
            product.push_back(nums[i]*nums[j]);
          }
        }
            //checking the freaquency values
             for (int p : product) {
            mp[p]++;
        }


            // checking the frequency
            for(auto &[val,fre] : mp){
                if(fre >1 ){
                    
                    count += ((fre*(fre-1))/2)*8;
                }
            }
            return count;
    }
};