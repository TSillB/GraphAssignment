class Solution {
public:
    bool isValidBST(TreeNode* root, int minn = INT_MIN, int maxx = INT_MAX) {
        int lval = (root->left == nullptr ? INT_MIN:root->left->val), 
            rval = (root-> right == nullptr ? INT_MAX:root->right->val);
        bool res = ((lval < root->val || root->left == nullptr) && 
                    (lval >= minn || root->left == nullptr) &&
                    (rval <= maxx || root->right == nullptr) && 
                    (rval > root->val || root->right == nullptr));
        if (res){
            if (root->left != nullptr)
                res &= isValidBST(root->left, minn, min(maxx, root->val-1));
            if (root->right != nullptr)
                res &= isValidBST(root->right, max(minn, root->val+1), maxx);
        }
        return res;
    }
};
