// class Solution {
// public:
//     int maxProduct(vector<int>& nums) {
//         int n= nums.size();
//         int maxprod =INT_MIN;
//         for(int i=0;i<n;i++){
//             int prod=1;
//             for(int j=i;j<n;j++){
//                 prod *= nums[j];
//                 maxprod = max(maxprod,prod);
//             }          
//         }
//         return maxprod;
//     }
// };   

//OPTIMIZED CODE
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxEnd = nums[0], minEnd = nums[0], best = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            int x = nums[i];
            int a = maxEnd * x;   // compute both before updating
            int b = minEnd * x;
            maxEnd = max({x, a, b});
            minEnd = min({x, a, b});
            best = max(best, maxEnd);
        }
        return best;
    }
};