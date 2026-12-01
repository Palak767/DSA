class Solution {
public:
    bool solve(int i, int j, string& s, string& t, vector<vector<int>>& dp){
        if(i == s.size()) return true;
        if(j == t.size()) return false;
        if(dp[i][j] != -1) return dp[i][j];
        if(s[i] == t[j]){
            return dp[i][j] = solve(i+1,j+1,s,t,dp);
        }
        return dp[i][j] = solve(i,j+1,s,t,dp);
    }
    bool isSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return solve(0,0,s,t,dp);
    }
};