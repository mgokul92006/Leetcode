class Solution {
public:
    int maxi=0;
    int dpCalculate(int n,int mask,int i){
        if(mask==0)
        return 1;
        int ans=0;
        for(int j=1;j<=maxi;j++){
            if((mask & (1<<j-1)) && (j%(i+1)==0 || (i+1)%j==0))
                ans+=dpCalculate(n,mask ^ (1<<j-1),i+1);
        }
        return ans;
    }
    int countArrangement(int n) {
        int mask=(1<<n)-1;
        maxi=n;
        return dpCalculate(n,mask,0);
    }
};