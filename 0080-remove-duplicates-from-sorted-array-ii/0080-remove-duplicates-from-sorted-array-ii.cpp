class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int m=0;
        int n = nums.size();
        if(n<=2){ 
            return n;
        }

         vector<int> :: iterator it = nums.begin()+1;
         while(it !=nums.end()-1){  // there i was making mistake not subtracting 1
            if( it!=nums.end() && *it == *(it-1) && *it == *(it+1)){
              it = nums.erase(it);
            }
            else{
            it++;
            }
    }
      
      m = nums.size();
         
        return m;
    }
};