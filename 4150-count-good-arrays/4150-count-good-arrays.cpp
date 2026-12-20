class Solution {
public:
    int mod = 1e9 + 7;
    int dpCalculate(vector<int>& nums, int i, int prev,vector<vector<int>>&dp) {
        if (nums.size() == i)
            return 1;
        if (dp[i][prev] != -1)
            return dp[i][prev];
        int ans = 0;
        for (int j = max(prev-1,1); j <= min(nums[i],prev+1); j++) {
                ans = (ans + dpCalculate(nums, i + 1, j,dp)%mod)%mod;
        }
        return dp[i][prev] = ans;
    }
    int countGoodArrays(vector<int>& nums) {
        int ans = 0;
        int maxi=*max_element(nums.begin(),nums.end());
        vector<vector<int>>dp(nums.size(),vector<int>(maxi+1,-1));
        for (int i = 1; i <= nums[0]; i++){
            ans = (ans + dpCalculate(nums, 1, i,dp)%mod)%mod;
        }
        return ans;
    }
};