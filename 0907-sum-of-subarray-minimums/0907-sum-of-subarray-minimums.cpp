class Node {
public:
    int n;
    Node* left = NULL;
    Node* right = NULL;
    Node(int a) { n = a; }
};

class Solution {
public:
    int mod=1e9+7;
    Node* root = NULL;
    long long sum = 0;
    int inorder(Node* ne) {
        if (ne == NULL)
            return 0;
        int l = inorder(ne->left)%mod;
        int r = inorder(ne->right)%mod;
        sum=(sum + ((1LL * (l+1)%mod)*((r+1)%mod)%mod)*((ne->n)%mod))%mod; 
        return (l + r + 1)%mod;
    }
    int sumSubarrayMins(vector<int>& arr) {
        stack<Node*> st;
        for (int i = 0; i < arr.size(); i++) {
            Node* ne = new Node(arr[i]);
            if (st.empty()) {
                root = ne;
                st.push(ne);
            } else {
                Node* temp = NULL;
                while (!st.empty() && st.top()->n > arr[i]) {
                    temp = st.top();
                    st.pop();
                }
                ne->left = temp;
                if (st.empty()) {
                    root = ne;
                }
                if (!st.empty()) {
                    Node* l = st.top();
                    l->right = ne;
                }
                st.push(ne);
            }
        }
        inorder(root);
        return sum;
    }
};