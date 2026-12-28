
class Solution {
public:
    int maximumSum = INT_MIN;

    int solve(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }
        int leftSum = max(0, solve(root->left));
        int rightSum = max(0, solve(root->right));
        int currentSum = root->val + leftSum + rightSum;
        maximumSum = max(maximumSum, currentSum);
        return root->val + max(leftSum, rightSum);
    }
    int maxPathSum(TreeNode* root) {
        solve(root);
        return maximumSum;
    }
};
