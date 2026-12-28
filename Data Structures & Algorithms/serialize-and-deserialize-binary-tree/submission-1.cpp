class Codec {
public:

    // Serialize: Tree -> String
    void preorder(TreeNode* root, string& result) {
        if (root == NULL) {
            result += "null,";
            return;
        }

        result += to_string(root->val) + ",";

        preorder(root->left, result);
        preorder(root->right, result);
    }

    string serialize(TreeNode* root) {
        string result = "";
        preorder(root, result);
        return result;
    }

    // Deserialize: String -> Tree
    TreeNode* build(vector<string>& values, int& index) {
        if (values[index] == "null") {
            index++;
            return NULL;
        }

        TreeNode* root = new TreeNode(stoi(values[index]));
        index++;

        root->left = build(values, index);
        root->right = build(values, index);

        return root;
    }

    TreeNode* deserialize(string data) {
        vector<string> values;
        stringstream ss(data);
        string value;

        while (getline(ss, value, ',')) {
            values.push_back(value);
        }

        int index = 0;
        return build(values, index);
    }
};
