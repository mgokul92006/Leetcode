/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    TreeNode* construct(int i,int j,vector<int>&preorder){
        if(i>j)
        return NULL;
        TreeNode* n=new TreeNode(preorder[i]);
        int l1=i+1;
        for(;l1<=j;l1++){
            if(preorder[i]<preorder[l1])
            break;
        }
        n->left=construct(i+1,l1-1,preorder);
        n->right=construct(l1,j,preorder);
        return n;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return construct(0,preorder.size()-1,preorder);
    }
};