class Solution {
public:
    int dp[1004][2004];
    int dpCalculate(vector<vector<int>>&piles,int k,int i){
        if(i==piles.size() || k==0)
        return 0;
        if(dp[i][k]!=-1)
        return dp[i][k];
        int ans=0,sum=0,coin=0;
        int size=piles[i].size();
        for(int j=0;j<min(k,size);j++){
            sum=sum+piles[i][j];
            coin=coin+1;
            ans=max(ans,sum+dpCalculate(piles,k-coin,i+1));
        }
        ans=max(ans,dpCalculate(piles,k,i+1));
        return dp[i][k]=ans;
    }
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        memset(dp,-1,sizeof(dp));
        return dpCalculate(piles,k,0);
    }
};