class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        // we can only run 10^8 in one second so here we can't write an
        // algorithm of N^2 in binary seach logn and for one iteration it would
        // be nlogn
        // we can check the value individually
        // so check btw the 1 to maximum value make sure 0 is already accepted
        // so don't consider it
        long long left = 1; // for the left value
        long long right = *max_element(
            candies.begin(), candies.end()); // here this max_element will give
                                             // the iterator so dereference it
        long long ans = 0;
        // now apply binary serach on it
        while (left <= right) {
            long long mid = left + (right - left) / 2;

            // now check wheather we could assign this mid value to all the
            // candidates or not
            long long temp = 0;

            for (auto c : candies) {
                temp += c/mid; 
                // by this we could see weather we could assign
                             // more or we have to check lesser value;
            }

            if (temp >= k) {  
                ans = mid;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return ans;
    }
};