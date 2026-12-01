class Solution {
public:
    bool solve(int i, int target, vector<int>& nums, vector<vector<int>>& dp){
        int n = nums.size();
        if(target == 0) return true;
        if(i == 0) return nums[0] == target;
        if(dp[i][target] != -1) return dp[i][target];
        bool skip = solve(i-1,target,nums,dp);
        bool take = false;
        if(nums[i] <= target){
            take = solve(i-1,target-nums[i],nums,dp);
        }
        return dp[i][target] = take || skip;
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = std::accumulate(nums.begin(),nums.end(),0);
        if(sum % 2 != 0) return false;
        int target = sum / 2;
        vector<vector<int>> dp(n,vector<int>(target+1,-1));
        return solve(n-1,target,nums,dp);
    }
};