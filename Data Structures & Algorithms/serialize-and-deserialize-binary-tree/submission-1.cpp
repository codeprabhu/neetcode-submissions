
class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (!root)
            return "#,";

        return to_string(root->val) + "," +
               serialize(root->left) +
               serialize(root->right);
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        stringstream ss(data);
        return build(ss);
    }

    TreeNode* build(stringstream& ss) {
        string token;
        getline(ss, token, ',');

        if (token == "#")
            return nullptr;

        TreeNode* root = new TreeNode(stoi(token));

        root->left = build(ss);
        root->right = build(ss);

        return root;
    }
};
