class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<pair<int,int>> dir = {{0,-1},{-1,0},{0,1},{1,0}};
        queue<tuple<int,int,int>> q;
        int fresh = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 2){
                    q.push({i,j,0});
                }else if(grid[i][j] == 1){
                    fresh++;
                }
            }
        }
        if(fresh == 0) return 0;
        int minutes = 0;
        while(!q.empty()){
            auto [r,c,t] = q.front();
            q.pop();
            minutes = max(minutes,t);
            for(auto [dr,dc] : dir){
                int nr = r + dr, nc = c + dc;
                if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1){
                    q.push({nr,nc,t+1});
                    grid[nr][nc] = 2;
                    fresh--;
                }
            }
        }
        return fresh == 0 ? minutes : -1;
    }
};