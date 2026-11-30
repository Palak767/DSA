class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int perimeter = 0;
        vector<pair<int,int>> dir = {{-1,0},{1,0},{0,1},{0,-1}};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 0) continue;
                for(auto [dr,dc] : dir){
                    int nr = i + dr, nc = j + dc;
                    if(nr < 0 || nr >= m || nc < 0 || nc >= n || grid[nr][nc] == 0) perimeter++;
                }
            }
        }
        return perimeter;
    }
};