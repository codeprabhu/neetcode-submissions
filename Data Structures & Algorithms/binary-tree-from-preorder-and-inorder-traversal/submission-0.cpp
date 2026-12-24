/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.empty())
            return nullptr;
        TreeNode* root = new TreeNode(preorder[0]); 
        vector<int> left;
        vector<int> right;

        bool ok = false;
        for(int i = 0; i < inorder.size(); i++)
        {
            if(inorder[i] == root->val)
            {
                ok = true;
                continue;
            }
            if(ok)
                right.push_back(inorder[i]);
            else
                left.push_back(inorder[i]);
        }

        vector<int> preleft;
        vector<int> preright;
        for(int i = 1; i < preorder.size(); i++)
        {
            if(i < left.size()+1)
                preleft.push_back(preorder[i]);
            else
                preright.push_back(preorder[i]);
        }
        root->right = buildTree(preright, right);
        root->left = buildTree(preleft, left);
        
        return root;
    }
};
