class Solution {
public:
    int solve(int i, int j, string& s, string& rev, vector<vector<int>>& dp){
        if(i < 0 || j < 0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        if(s[i] == rev[j]) dp[i][j] = 1 + solve(i-1,j-1,s,rev,dp);
        else dp[i][j] = max(solve(i-1,j,s,rev,dp),solve(i,j-1,s,rev,dp));
        return dp[i][j];
    }
    int minInsertions(string s) {
        int n = s.size();
        string rev = s;
        reverse(rev.begin(),rev.end());
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        int lps = solve(n-1,n-1,s,rev,dp);
        return n - lps;
    }
};