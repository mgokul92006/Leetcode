class TreeAncestor {
public:
    vector<vector<int>>up;
    TreeAncestor(int n, vector<int>& parent) {
        up.resize(n+1,vector<int>(30,-1));
        for(int i=1;i<parent.size();i++){
            up[i][0]=parent[i];
        }
        for(int i=1;i<=29;i++){
            for(int j=1;j<=n;j++){
                if(up[j][i-1]!=-1)
                    up[j][i]=up[up[j][i-1]][i-1];
            }
        }
    }
    int getKthAncestor(int node, int k) {
        for(int i=0;i<=29;i++){
            if(((1<<i) & k) && (node!=-1))
                node=up[node][i];
        }
        return node;
    }
};

/**
 * Your TreeAncestor object will be instantiated and called as such:
 * TreeAncestor* obj = new TreeAncestor(n, parent);
 * int param_1 = obj->getKthAncestor(node,k);
 */