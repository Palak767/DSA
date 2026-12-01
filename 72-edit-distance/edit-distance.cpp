class Solution {
public:
    int solve(int i, int j, string& a, string& b, vector<vector<int>>& dp){
        if(i < 0) return j + 1;
        if(j < 0) return i + 1;
        if(dp[i][j] != -1) return dp[i][j];
        if(a[i] == b[j]) return solve(i-1,j-1,a,b,dp);
        int ins = 1 + solve(i,j-1,a,b,dp);
        int del = 1 + solve(i-1,j,a,b,dp);
        int rep = 1 + solve(i-1,j-1,a,b,dp);
        return dp[i][j] = min({ins,del,rep});
    }
    int minDistance(string word1, string word2) {
        int m = word1.size();
        int n = word2.size();
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return solve(m-1,n-1,word1,word2,dp);
    }
};