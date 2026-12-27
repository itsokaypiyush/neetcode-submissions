class Solution {
public:
    vector<int> ans;
    void find(TreeNode* root) {
        if (!root) return;
        ans.push_back(root->val);
        find(root->left);
        find(root->right);
    }
    int kthSmallest(TreeNode* root, int k) {
        find(root);
        sort(ans.begin(), ans.end());
        return ans[k - 1];
    }
};