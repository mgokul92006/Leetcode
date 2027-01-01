class Solution {
public:
    vector<int> par, seg, head, subSize, heavy, pos, depth, base;
    int timer = 0;
    vector<vector<int>> graph;
    void dfs(int u, int p, vector<vector<int>>& edges) {
        par[u] = p;
        for (auto v : edges[u]) {
            if (v == p)
                continue;
            depth[v] = depth[u] + 1;
            dfs(v, u, edges);
            subSize[u] += subSize[v];
        }
    }
    void build(int ind, int i, int j) {
        if (i == j) {
            seg[ind] = base[i];
            return;
        }
        int mid = (i + j) / 2;
        build(ind * 2 + 1, i, mid);
        build(ind * 2 + 2, mid + 1, j);
        seg[ind] = seg[ind * 2 + 1] ^ seg[ind * 2 + 2];
    }
    int query(int ind, int low, int high, int l, int r) {
        if (high < l || low > r)
            return 0;
        if (low >= l && high <= r)
            return seg[ind];
        int mid = (low + high) / 2;
        int left = query(2 * ind + 1, low, mid, l, r);
        int right = query(2 * ind + 2, mid + 1, high, l, r);
        return left ^ right;
    }
    int query1(int u, int v, int n) {
        int ans = 0;
        while (head[u] != head[v]) {
            if (depth[head[u]] < depth[head[v]])
                swap(u, v);
            ans ^= query(0, 0, n - 1, pos[head[u]], pos[u]);
            u = par[head[u]];
        }
        if (depth[u] > depth[v])
            swap(u, v);
        ans ^= query(0, 0, n - 1, pos[u], pos[v]);
        return ans;
    }
    void Resize(int n) {
        graph.resize(n);
        par.resize(n, 0);
        seg.resize(n * 4, 0);
        head.resize(n, -1);
        subSize.resize(n, 1);
        pos.resize(n, 0);
        depth.resize(n, 0);
        heavy.resize(n, -1);
        base.resize(n, 0);
    }
    void update(int ind, int low, int high, int idx, int val) {
        if (low == high) {
            seg[ind] = val;
            return;
        }
        int mid = (low + high) / 2;
        if (idx <= mid)
            update(2 * ind + 1, low, mid, idx, val);
        else
            update(2 * ind + 2, mid + 1, high, idx, val);
        seg[ind] = seg[2 * ind + 1] ^ seg[2 * ind + 2];
    }
    void calculateHeavy(int u, int h, vector<vector<int>>& edges) {
        int maxi = 0;
        for (auto v : edges[u]) {
            if (v == h)
                continue;
            if (subSize[v] > maxi) {
                maxi = subSize[v];
                heavy[u] = v;
            }
            calculateHeavy(v, u, edges);
        }
    }
    void decompose(int u, int h, vector<vector<int>>& edges) {
        head[u] = h;
        pos[u] = timer++;
        if (heavy[u] != -1) {
            decompose(heavy[u], h, edges);
        }
        for (auto v : edges[u]) {
            if (v == par[u] || v == heavy[u])
                continue;
            decompose(v, v, edges);
        }
    }
    vector<bool> palindromePath(int n, vector<vector<int>>& edges, string s,
                                vector<string>& queries) {
        Resize(n);
        vector<bool>finalAnswer;
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        dfs(0, 0, graph);
        calculateHeavy(0, 0, graph);
        decompose(0, 0, graph);
        for (int i = 0; i < n; i++) {
            base[pos[i]] = (1 << (s[i] - 'a'));
        }
        build(0,0,n-1);
        for (int i = 0; i < queries.size(); i++) {
            string s1 = "";
            string fun = "";
            int first = -1, second = -1;
            for (int j = 0; j < queries[i].size(); j++) {
                if (queries[i][j] != ' ')
                    s1 += queries[i][j];
                else {
                    if (s1 == "query") {
                        fun = s1;
                        s1 = "";
                    } else if (s1 == "update") {
                        fun = s1;
                        s1 = "";
                    } else {
                        int num = 0;
                        for (int k = 0; k < s1.size(); k++) {
                            num = num * 10 + (s1[k] - '0');
                        }
                        first = num;
                        s1="";
                    }
                }
            }
            if (fun == "query") {
                int num = 0;
                for (int k = 0; k < s1.size(); k++) {
                    num = num * 10 + (s1[k] - '0');
                }
                second = num;
                int a = query1(first, second, n);
                if ((a & (a - 1)) == 0)
                    finalAnswer.push_back(1);
                else
                    finalAnswer.push_back(0);
            }
            else{
                char ch=s1[0];
                int newmask=(1<<(ch-'a'));
                s[first]=ch;
                update(0,0,n-1,pos[first],newmask);
            }
        }
        return finalAnswer;
    }
};