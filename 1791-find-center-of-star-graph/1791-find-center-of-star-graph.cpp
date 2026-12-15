class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map <int,int> degree;
        for(auto edge: edges){
            int u = edge[0];
            int v = edge[1];
            degree[u]++;
            degree[v]++;
        }
        int n = edges.size()+1;
        for(auto &it : degree){
            if(it.second == n-1){
                return it.first;
            }
        }
        return -1;
    }
};