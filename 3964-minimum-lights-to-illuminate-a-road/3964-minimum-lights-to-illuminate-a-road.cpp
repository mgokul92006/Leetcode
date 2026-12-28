class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int>pre(lights.size(),0);
        for(int i=0;i<lights.size();i++){
            if(lights[i]!=0){
                int ind1=i-lights[i];
                int ind2=i+lights[i]+1;
                if(ind1>=0)
                    pre[ind1]=pre[ind1]+1;
                else if(ind1<0)
                    pre[0]=pre[0]+1;
                if(ind2<lights.size())
                    pre[ind2]=-1;
            }
        }
        for(int i=1;i<pre.size();i++)
            pre[i]=pre[i-1]+pre[i];
        int ans=0;
        for(int i=0;i<pre.size();i++){
            if(i+2<pre.size() && pre[i]==0 && pre[i+1]==0 && pre[i+2]==0)
            {
                pre[i]=1;
                pre[i+1]=1;
                pre[i+2]=1;
                ans++;
            }
            if(i+1<pre.size() && pre[i]==0 && pre[i+1]==0){
                pre[i]=1;
                pre[i+1]=1;
                ans++;
            }
            else if(pre[i]==0){
                pre[i]=1;
                ans++;
            }
        }
        return ans;
    }
};