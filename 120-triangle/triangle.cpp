class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& triangle, vector<vector<int>>& dp){
        if(j < 0 || j > i) return INT_MAX;
        if(i == 0 && j == 0) return triangle[i][j];
        if(dp[i][j] != -1) return dp[i][j];
        dp[i][j] = triangle[i][j] + min(solve(i-1,j,triangle,dp),solve(i-1,j-1,triangle,dp));
        return dp[i][j];

    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<vector<int>> dp(n,vector<int>(n,-1));
        int minSum = INT_MAX;
        for(int j=0;j<n;j++){
            minSum = min(minSum, solve(n-1,j,triangle,dp));
        }
        return minSum;
    }
};