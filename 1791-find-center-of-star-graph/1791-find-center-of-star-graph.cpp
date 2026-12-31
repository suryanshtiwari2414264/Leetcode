class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // unordered_map <int,int> degree;
        // for(auto edge: edges){
        //     int u = edge[0];
        //     int v = edge[1];
        //     degree[u]++;
        //     degree[v]++;
        // }
        // int n = edges.size()+1;
        // for(auto &it : degree){
        //     if(it.second == n-1){
        //         return it.first;
        //     }
        // }
        // return -1;
        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1])
            return edges[0][0];
        return edges[0][1];
    }
};