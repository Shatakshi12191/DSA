class Solution {
public:

    int helper(int i , int j ,vector<vector<int>>& dp,vector<vector<int>>& grid){
        if(i < 0 || j < 0) return INT_MAX;
        if(i == 0 && j == 0) return grid[i][j];
        if(dp[i][j] != -1) return dp[i][j];
        dp[i][j] = grid[i][j] + min(helper(i-1,j,dp,grid),helper(i,j-1,dp,grid));
        return dp[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return helper(m-1,n-1,dp,grid);
    }
};