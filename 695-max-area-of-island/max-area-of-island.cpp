class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<pair<int,int>> dir = {{-1,0},{0,-1},{1,0},{0,1}};
        vector<vector<int>> vis(m,vector<int>(n,0));
        queue<pair<int,int>> q;
        int maxArea = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 1 && !vis[i][j]){
                    int area = 0;
                    q.push({i,j});
                    vis[i][j] = 1;
                    while(!q.empty()){
                        auto [r,c] = q.front();
                        q.pop();
                        area++;
                        for(auto [dr,dc] : dir){
                            int nr = r + dr, nc = c + dc;
                            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1 && !vis[nr][nc]){
                                vis[nr][nc] = 1;
                                q.push({nr,nc});
                            }
                        }
                    }
                    maxArea = max(area, maxArea);
                }
            }
        }
        return maxArea;
    }
};