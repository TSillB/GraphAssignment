class Solution {
public:
    bool pT (TreeNode* &root){
        if (root == nullptr)
            return false;
        if (!pT(root->left))
            root->left = nullptr;
        if (!pT(root->right))
            root->right = nullptr;
        return pT(root->right) || pT(root->left) || root->val;
    }
    TreeNode* pruneTree(TreeNode* root) {
        if (!pT(root))
            return nullptr;
        return root;
    }
};
