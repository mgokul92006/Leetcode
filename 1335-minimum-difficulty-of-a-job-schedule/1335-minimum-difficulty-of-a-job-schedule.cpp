class Solution {
public:
    int dp[304][12];
    int dpCalculate(vector<int>& jobDifficulty, int d,int i){
        if(i==jobDifficulty.size() && d==0)
        return 0;
        if(i==jobDifficulty.size() && d!=0)
        return 1e9;
        if(i!=jobDifficulty.size() && d==0)
        return 1e9;
        if(dp[i][d]!=-1)
        return dp[i][d];
        int ans=1e9;
        int maxi=jobDifficulty[i];
        for(int j=i;j<jobDifficulty.size();j++){
            maxi=max(maxi,jobDifficulty[j]);
            ans=min(ans,maxi+dpCalculate(jobDifficulty,d-1,j+1));
        }
        return dp[i][d]=ans;
    }
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        memset(dp,-1,sizeof(dp));
        int ans=dpCalculate(jobDifficulty,d,0);
        if(ans==1e9)
        return -1;
        return ans;
    }
};