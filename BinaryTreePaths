class Solution {
public:
    vector<string> binaryTreePaths(TreeNode* root, string s = "") {
        if (s.size() == 0)
            s += to_string(root->val);
        else
            s += "->"+to_string(root->val);
        vector<string> ret;
        if (root->right == nullptr && root->left == nullptr)
            ret.push_back(s);
        else {
            if (root->left != nullptr)
                for (string &x:binaryTreePaths(root->left, s))
                    ret.push_back(x);
            if (root->right != nullptr)
                for (string &x:binaryTreePaths(root->right, s))
                    ret.push_back(x);
        }
        return ret;
    }
};
