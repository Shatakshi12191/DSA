class Solution {
public:
    int helper(vector<int>& coins ,int amount , int n , vector<vector<int>>& dp){
        if(amount == 0) return 1;
        if(n == 0) return 0;
        int take = 0;
        if(dp[n][amount] != -1) return dp[n][amount];
        int skip = helper(coins,amount,n-1,dp);
        if(amount >= coins[n-1]){
            take = helper(coins,amount-coins[n-1],n,dp);
        }
        return dp[n][amount] = take + skip;
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n+1,vector<int>(amount+1,-1));
        return helper(coins,amount,n,dp);
    }
};