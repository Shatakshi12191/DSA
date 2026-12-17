class Solution {
public:

    int helper(int n , int target, vector<int>& nums,vector<vector<int>>& dp,int offset){
        if(target < -offset || target > offset) return 0;
        if(n == 0){
            if(target == 0){
                return 1;
            }
        }
        if(n == 0) return 0;
        if(dp[n][target + offset] != INT_MIN) return dp[n][target + offset];
        int add = helper(n-1,target - nums[n-1],nums,dp,offset);
        int minus = helper(n-1,target + nums[n-1],nums,dp,offset);
        dp[n][target + offset] = add + minus;
        return dp[n][target + offset];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0 ; i < n ; i++){
            sum += nums[i];
        }
        vector<vector<int>>dp(n+1,vector<int>(2* sum+1,INT_MIN));
        return helper(n,target,nums,dp,sum);
    }
};