class Solution {
public:
    int dp[9][1<<8];
    int dpCalculate(vector<vector<int>>& students,vector<vector<int>>& mentors,int i,int mask,int n){
        if(mask==0)
        return 0;
        if(i>=n)
        return -1e9;
        if(dp[i][mask]!=-1)
        return dp[i][mask];
        int ans=0;
        for(int j=0;j<n;j++){
            if(mask & (1<<j)){
                int sum=0;
                for(int k=0;k<students[j].size();k++){
                    if(students[i][k]==mentors[j][k])
                        sum++;
                }
                ans=max(ans,sum+dpCalculate(students,mentors,i+1,mask ^ 1<<j,n));
            }
        }
        return dp[i][mask]=ans;
    }
    int maxCompatibilitySum(vector<vector<int>>& students, vector<vector<int>>& mentors) {
        int n=students.size();
        int mask=(1<<n)-1;
        memset(dp,-1,sizeof(dp));
        return dpCalculate(students,mentors,0,mask,n);
    }
};