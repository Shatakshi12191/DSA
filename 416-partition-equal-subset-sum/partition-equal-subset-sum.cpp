class Solution {
public:

    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            sum += nums[i];
        }
        int n = nums.size();
        int target = sum/2;
        vector<vector<int>>dp (n+1,vector<int>(target+1,0));
        if(sum % 2 != 0) return false;
        for(int i = 1 ; i <= n ; i++){
            dp[i][0] = 1;
            for(int j = 1 ; j <= target; j++){
                int skip = dp[i-1][j];
                int take = 0;
                if(nums[i-1] <= j){
                    take = dp[i-1][j-nums[i-1]];
                }
                dp[i][j] = skip || take;
            }
        }
        return dp[n][target];
    }
};