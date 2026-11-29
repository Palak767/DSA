class Solution {
public:
    int solve(int i, int j, vector<int>& nums){
        int len = j - i + 1;
        if(len == 1) return nums[i];
        vector<int> dp(len,0);
        dp[0] = nums[i];
        dp[1] = max(nums[i],nums[i+1]);
        for(int k=2;k<len;k++){
            dp[k] = max(dp[k-1], dp[k-2] + nums[k+i]);
        }
        return dp[len-1];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        int case1 = solve(0,n-2,nums);
        int case2 = solve(1,n-1,nums);
        return max(case1,case2);
    }
};