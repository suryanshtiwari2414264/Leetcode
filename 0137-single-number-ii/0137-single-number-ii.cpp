// 1st APPROACH MAP
// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//           map<int,int> mp;
//           int ans;
//           for(int i = 0; i<nums.size();i++){
//             mp[nums[i]]++;
//           }
//           for(auto it: mp){
//             if(it.second == 1)
//                 ans =it.first;
//           }
//             return ans;
//     }
// };


// 2nd APPROACH:- USING BITWISE OPERATORS
// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         int ans =0;
//         for(int bit_idx =0; bit_idx<32;bit_idx++){
//             int count = 0;
//             for(int i=0; i<nums.size();i++){
//                 if(nums[i]&(1<<bit_idx))
//                     count++;
//             }
//             if(count%3==1)
//                 ans = ans|(1<<bit_idx);
//         }
//         return ans;
//     }
// };


// 3rd APPROACH SORTING 
// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         int n = nums.size();
//        sort(nums.begin(),nums.end());
//        for(int i =1;i<n;i=i+3){
//         if(nums[i]!=nums[i-1])
//             return nums[i-1];
//        }
//        return nums[n-1];
//     }
// };

// 4th APPROACH CONCEPT OF BUCKETS 
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ones =0;
        int twos = 0;
        for(int i = 0; i<nums.size();i++){
            ones = (ones^nums[i])&~twos;
            twos = (twos^nums[i])&~ones;
        }
        return ones;
    }
};