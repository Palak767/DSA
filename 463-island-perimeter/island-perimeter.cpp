class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        queue<pair<int,int>> q;
        vector<pair<int,int>> dir = {{-1,0},{1,0},{0,1},{0,-1}};
        int perimeter = 0;
        bool found = false;
        for(int i=0; i<m && !found; i++){
            for(int j=0; j<n && !found; j++){
                if(grid[i][j] == 1){
                    q.push({i,j});
                    vis[i][j] = 1;
                    found = true;
                }
            }
        }
        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            for(auto [dr,dc] : dir){
                int nr = r + dr, nc = c + dc;
                if(nr < 0 || nr >= m || nc < 0 || nc >= n || grid[nr][nc] == 0) perimeter++;
                else if(!vis[nr][nc]){
                    vis[nr][nc] = 1;
                    q.push({nr,nc});
                }
            }
        }
        return perimeter;
    }
};