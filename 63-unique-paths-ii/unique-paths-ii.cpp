class Solution {
public:
    int solve(int i,int j,vector<vector<int>>& dp,vector<vector<int>>& obstacleGrid){
        int m=obstacleGrid.size();
        int n=obstacleGrid[0].size();
        if(i >= m || j >= n || obstacleGrid[i][j] == 1) return 0;
        if(i == m-1 && j == n-1) return 1;
        if(dp[i][j] != -1) return dp[i][j];
        if(obstacleGrid[i][j] != 1){
            dp[i][j] = solve(i+1,j,dp,obstacleGrid) + solve(i,j+1,dp,obstacleGrid);
        }
        return dp[i][j];
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size();
        int n=obstacleGrid[0].size();
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return solve(0,0,dp,obstacleGrid);
    }
};