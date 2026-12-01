class Solution {
public:
    int helper(int i,vector<int>& dp){
        if(i == 0 || i == 1) return i;
        if(dp[i] != -1) return dp[i];
        return dp[i] = helper(i-1,dp)+helper(i-2,dp);
    }
    int fib(int n) {
        if(n == 0 || n == 1) return n;
        vector<int>dp(n+1,-1);
        return helper(n,dp);
    }
};