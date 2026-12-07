class Solution {
public:
    int solve(vector<int>& nums,int i,int prevIdx,vector<vector<int>>& dp){
        int n = nums.size();
        if(i == n) return 0;
        if(dp[i][prevIdx+1] != -1) return dp[i][prevIdx+1];
        int skip = solve(nums,i+1,prevIdx,dp);
        int take = 0;
        if(prevIdx == -1 || nums[i] > nums[prevIdx]){
            take = 1 + solve(nums,i+1,i,dp);
        }
        return dp[i][prevIdx+1] = max(take,skip);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int>(n+1,-1));
        return solve(nums,0,-1,dp);
    }
};