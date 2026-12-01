class Solution {
public:
    int solve(int i, vector<int>& nums, vector<int>& dp){
        int n = nums.size();
        if(i == n - 1) return 0;
        if(dp[i] != -1) return dp[i];
        int mini = 1e9;
        int farthest = min(n-1, i+nums[i]);
        for(int j=i+1;j<=farthest;j++){
            mini = min(mini, 1 + solve(j,nums,dp));
        }
        return dp[i] = mini;
    }
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n,-1);
        return solve(0,nums,dp);
    }
};