class Union{
    public:
    vector<int>size,par;
    Union(int n){
        size.resize(n,1);
        par.resize(n);
        for(int i=0;i<n;i++)
            par[i]=i;
    }
    int find_parent(int u){
        if(par[u]==u)
        return u;
        return par[u]=find_parent(par[u]);
    }
    void merge(int u,int v){
        int ulp_u=find_parent(u);
        int ulp_v=find_parent(v);
        if(size[ulp_u]<size[ulp_v]){
            par[ulp_u]=ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else{
            par[ulp_v]=ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
    }
    int maxi(){
        int ans=0;
        for(int i=0;i<par.size();i++){
            ans=max(ans,size[i]);
        }
        return ans;
    }
};
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>mp;
        Union* u=new Union(nums.size());
        for(int i=0;i<nums.size();i++){
            if(mp.find(nums[i])==mp.end()){
                mp[nums[i]]=i;
                if(mp.find(nums[i]-1)!=mp.end()){
                    u->merge(mp[nums[i]-1],mp[nums[i]]);
                }
                if(mp.find(nums[i]+1)!=mp.end()){
                    u->merge(mp[nums[i]+1],mp[nums[i]]);
                }
            }
            else
                continue;
        }
        return u->maxi();
    }
};