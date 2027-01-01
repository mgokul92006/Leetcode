class Solution {
public:
    int s=0;
    int dp[16][1<<15];
    int dpCalculate(vector<int>& tasks,int sessionTime,int mask,int n){
        if(mask==0)
        return 0;
        if(dp[sessionTime][mask]!=-1)
        return dp[sessionTime][mask];
        int ans=1e9;
        for(int j=0;j<tasks.size();j++){
            if(mask & (1<<j)){
                if(sessionTime-tasks[j]<0)
                    ans=min(ans,1+dpCalculate(tasks,s-tasks[j],mask ^ (1<<j),n));
                else
                    ans=min(ans,dpCalculate(tasks,sessionTime-tasks[j],mask ^ (1<<j),n));
            }
        }
        return dp[sessionTime][mask]=ans;
    }
    int minSessions(vector<int>& tasks, int sessionTime) {
        int n=tasks.size();
        int mask=(1<<n)-1;
        s=sessionTime;
        memset(dp,-1,sizeof(dp));
        return dpCalculate(tasks,sessionTime,mask,n)+1;
    }
};