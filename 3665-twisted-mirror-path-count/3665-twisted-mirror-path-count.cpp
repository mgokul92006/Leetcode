class Solution {
public:
    int dp[504][504][3];
    int mod=1e9+7;
    int dpCalculate(int i,int j,vector<vector<int>>&grid,int k){
        if(i==grid.size()-1 && j==grid[0].size()-1)
        return 1;
        if(i>=grid.size() || j>=grid[0].size())
        return 0;
        if(dp[i][j][k]!=-1)
        return dp[i][j][k];
        int ans=0;
        if(grid[i][j]==1 && k==1)
            ans+=(dpCalculate(i+1,j,grid,0))%mod;
        else if(grid[i][j]==1 && k==0)
            ans+=(dpCalculate(i,j+1,grid,1))%mod;
        else{
            ans+=(dpCalculate(i+1,j,grid,0))%mod;
            ans+=(dpCalculate(i,j+1,grid,1))%mod;
        }
        return dp[i][j][k]=ans%mod;
    }
    int uniquePaths(vector<vector<int>>& grid) {
        memset(dp,-1,sizeof(dp));
        return dpCalculate(0,0,grid,0);
    }
};