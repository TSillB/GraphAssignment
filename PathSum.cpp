class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum, int sum = 0) {
        if (root == nullptr)
            return false;

        sum += root->val;
        if (root->left == nullptr && root->right == nullptr)
            return sum == targetSum;
        return hasPathSum(root->left, targetSum, sum) || 
                hasPathSum(root->right, targetSum, sum);
    }
};
