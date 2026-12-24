// class Solution {
// public:
//     vector<int> singleNumber(vector<int>& nums) {
//         int ones =0;
//         int twos = 0;
//         vector<int>ans;
//         for(int i = 0;i<nums.size();i++ ){
//             ones = (ones^nums[i])&~twos;
//             twos  = (twos^nums[i])&~ones;
//         }
//         ans.push_back(ones);
//         return ans;
//     }
// };

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums){
        map<int,int>mp;
        vector<int>ans;
        for(int i = 0; i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto it:mp){
            if(it.second ==1)
                ans.push_back(it.first);
        }
        return ans;
    }
};