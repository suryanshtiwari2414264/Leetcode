// class Solution {
// public:
//     int islandPerimeter(vector<vector<int>>& grid) {
//         int m = grid.size();
//         int n = grid[0].size();
//         vector<vector<int>>visited(m,vector<int>(n,0));
//         queue<pair<int,int>>q;
//         int pm = 0;
//         int dx[] = {-1,1,0,0};
//         int dy[] = {0,0,-1,1};
//         for(int i=0;i<m;i++){
//             for(int j=0;j<n;j++){
//                 if(grid[i][j]==1){
//                     q.push({i,j});
//                     visited[i][j] =-1;
//                     break;
//                 }
//             }
//             if(!q.empty())
//                 break;
//         }
//         while(!q.empty()){
//             auto[r,c] = q.front();
//             q.pop();
//             for(int k = 0;k<4;k++){
//                 int nr = r+dx[k];
//                 int nc = c+dy[k];
//                 if(nr<0 || nr>=m|| nc<0|| nc>=n){
//                     pm++;
//                 }
//                 else if(grid[nr][nc]==0)
//                     pm++;
//                 else if(!visited[nr][nc]){
//                     visited[nr][nc]=1;
//                     q.push({nr,nc});
//                 }
//             }
//         }
//         return pm;
//     }
// };
class Solution {
public:
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    int dfs(int r, int c, vector<vector<int>>& grid,
            vector<vector<int>>& visited) {
        int m = grid.size();
        int n = grid[0].size();
        visited[r][c] = 1;
        int pm = 0;
        for(int k = 0; k < 4; k++) {
            int nr = r + dx[k];
            int nc = c + dy[k];
            // Out of bounds
            if(nr < 0 || nr >= m || nc < 0 || nc >= n) {
                pm++;
            }
            // Water
            else if(grid[nr][nc] == 0) {
                pm++;
            }
            // Unvisited land
            else if(!visited[nr][nc]) {
                pm += dfs(nr, nc, grid, visited);
            }
        }
        return pm;
    }
    
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> visited(m, vector<int>(n, 0));
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    return dfs(i, j, grid, visited);
                }
            }
        }
        return 0;
    }
};