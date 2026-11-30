class Solution {
public:
    int closedIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        queue<pair<int,int>> q;
        vector<pair<int,int>> dir = {{0,-1},{-1,0},{1,0},{0,1}};
        int islands = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 0 && !vis[i][j]){
                    q.push({i,j});
                    vis[i][j] = 1;
                    bool bound = false;
                    while(!q.empty()){
                        auto [r,c] = q.front();
                        q.pop();
                        if(r == 0 || r == m-1 || c == 0 || c == n-1) bound = true;
                        for(auto [dr,dc] : dir){
                            int nr = r + dr, nc = c + dc;
                            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 0 && !vis[nr][nc]){
                                vis[nr][nc] = 1;
                                q.push({nr,nc});
                            }
                        }
                    }
                    if(!bound) islands++;
                }
            }
        }
        return islands;
    }
};