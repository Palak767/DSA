class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        vector<pair<int,int>> dir = {{-1,0},{1,0},{0,1},{0,-1}};
        queue<pair<int,int>> q;
        int islands = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    islands++;
                    q.push({i,j});
                    vis[i][j] = 1;
                    while(!q.empty()){
                        auto [r,c] = q.front();
                        q.pop();
                        for(auto [dr,dc] : dir){
                            int nr = r + dr;
                            int nc = c + dc;
                            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == '1' && !vis[nr][nc]){
                                vis[nr][nc] = 1;
                                q.push({nr,nc});
                            }
                        }
                    }
                }
            }
        }
        return islands;
    }
};