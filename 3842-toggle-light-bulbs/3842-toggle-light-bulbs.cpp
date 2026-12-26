class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        if(n==0) return {};
        vector<int> state(101,0);
        for(int i = 0;i<n;i++){
            state[bulbs[i]]^=1;
        }
        vector<int> ans;
        for(int i =1;i<=100;i++){
            if(state[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};