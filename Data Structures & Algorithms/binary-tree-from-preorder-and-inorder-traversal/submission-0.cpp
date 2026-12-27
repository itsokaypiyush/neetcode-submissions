class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.empty()) return NULL;
        int rootval = preorder[0];
        TreeNode* root = new TreeNode(rootval);
        int idx =0;
        while(inorder[idx] != rootval){
            idx++;
        }
        vector<int> leftinorder(
            inorder.begin(),inorder.begin()+idx
        );
        vector<int> rightinorder(
            inorder.begin()+idx+1,inorder.end()
        );
         vector<int> leftpreorder(
            preorder.begin() + 1,
            preorder.begin() + 1 + leftinorder.size()
        );
        vector<int> rightpreorder(
            preorder.begin() + 1 + leftinorder.size(),
            preorder.end()
        );
        root->left = buildTree(leftpreorder, leftinorder);
        root->right = buildTree(rightpreorder, rightinorder);
        return root;
    }
};