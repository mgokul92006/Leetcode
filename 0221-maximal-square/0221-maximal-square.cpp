class Solution {
public:
    int res=0;
    int dp[304][304];
    int dpCalculate(vector<vector<char>>&matrix,int i,int j,int n,int m){
        if(i>=n || j>=m)
        return 0;
        if(matrix[i][j]=='0')
        return 0;
        if(dp[i][j]!=-1)
        return dp[i][j];
        int right=dpCalculate(matrix,i,j+1,n,m);
        int down=dpCalculate(matrix,i+1,j,n,m);
        int diagonal=dpCalculate(matrix,i+1,j+1,n,m);
        int ans=min({right,down,diagonal})+1;
        res=max(res,ans);
        return dp[i][j]=ans;
    }
    int maximalSquare(vector<vector<char>>& matrix) {
        memset(dp,-1,sizeof(dp));
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                dpCalculate(matrix,i,j,matrix.size(),matrix[0].size());
            }
        }
        return res*res;
    }
};