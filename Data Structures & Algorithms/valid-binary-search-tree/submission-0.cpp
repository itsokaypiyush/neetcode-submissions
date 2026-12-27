class Solution {
public:
    bool isit(TreeNode* root,long long low,long long high) {
        if (!root) return true;
        if(root->val <= low || root->val >=high){
            return false;
        }
        return isit(root->left,low,root->val) && isit(root->right,root->val,high);
    }

    bool isValidBST(TreeNode* root) {
        return isit(root,LLONG_MIN,LLONG_MAX);
    }
};