class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>visited(m,vector<int>(n,0));
        queue<pair<int,int>>q;
        int pm = 0;
        int dx[] = {-1,1,0,0};
        int dy[] = {0,0,-1,1};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    q.push({i,j});
                    visited[i][j] =-1;
                    break;
                }
            }
            if(!q.empty())
                break;
        }
        while(!q.empty()){
            auto[r,c] = q.front();
            q.pop();
            for(int k = 0;k<4;k++){
                int nr = r+dx[k];
                int nc = c+dy[k];
                if(nr<0 || nr>=m|| nc<0|| nc>=n){
                    pm++;
                }
                else if(grid[nr][nc]==0)
                    pm++;
                else if(!visited[nr][nc]){
                    visited[nr][nc]=1;
                    q.push({nr,nc});
                }
            }
        }
        return pm;
    }
};