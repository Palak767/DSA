class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();
        int original = image[sr][sc];
        if(original == color) return image;
        queue<pair<int,int>> q;
        q.push({sr,sc});
        image[sr][sc] = color;
        vector<pair<int,int>> dir = {{-1,0},{1,0},{0,-1},{0,1}};
        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            for(auto [dr,dc] : dir){
                int nr = r + dr, nc = c + dc;
                if(nr >= 0 && nr < m && nc >= 0 && nc < n && image[nr][nc] == original){
                    q.push({nr,nc});
                    image[nr][nc] = color;
                }
            }
        }
        return image;
    }
};