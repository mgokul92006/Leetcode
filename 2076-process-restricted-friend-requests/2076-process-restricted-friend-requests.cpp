class Solution {
public:
    class Union {
    public:
        vector<int> size, par;
        Union(int n) {
            size.resize(n, 1);
            par.resize(n);
            for (int i = 0; i < par.size(); i++) {
                par[i] = i;
            }
        }
        int find_parent(int u) {
            if (par[u] == u)
                return u;
            return par[u]=find_parent(par[u]);
        }
        bool find_size(int u, int v,vector<vector<int>>& restrictions) {
            int ulp_u = find_parent(u);
            int ulp_v = find_parent(v);
            int c=0;
            if(ulp_u==ulp_v)
            return 1;
            for(int i=0;i<restrictions.size();i++){
                int root_x=find_parent(restrictions[i][0]),root_y=find_parent(restrictions[i][1]);
                if(root_x==ulp_u && root_y==ulp_v)
                return 0;
                if(root_x==ulp_v && root_y==ulp_u)
                return 0;
            }
            if (size[ulp_u] < size[ulp_v]) {
                par[ulp_u] = ulp_v;
                size[ulp_v] = size[ulp_v] + size[ulp_u];
            } else {
                par[ulp_v] = ulp_u;
                size[ulp_u] = size[ulp_u] + size[ulp_v];
            }
            return 1;
        }
    };
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<bool> ans(requests.size(), 0);
        Union* u = new Union(n);
        for(int i=0;i<requests.size();i++){
            ans[i]=u->find_size(requests[i][0],requests[i][1],restrictions);
        }
        return ans;
    }
};