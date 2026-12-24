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
    int search(vector<int>& inorder, int val, int start, int stop)
    {
        for(int i = start; i <= stop; i++)
            if(inorder[i] == val)
                return i;
        
        return -1;
    }

    TreeNode* build(vector<int> &preorder, vector<int>& inorder, int prestart, int prestop, int instart, int instop)
    {
        if(instart > instop || prestart > prestop)
            return nullptr;
        
        int idx = search(inorder, preorder[prestart], instart, instop);
        if(idx == -1)
            return nullptr;
        TreeNode* root = new TreeNode(preorder[prestart]);

        int leftstart, rightstart, leftstop, rightstop;
        leftstart = instart;
        leftstop = idx-1;
        rightstart = idx+1;
        rightstop = instop;

        int prelstart, prelstop, prerstart, prerstop;
        prelstart = prestart+1;
        prelstop = prelstart + leftstop-leftstart;
        prerstart = prelstop+1;
        prerstop = prestop;

        root->right =build(preorder, inorder, prerstart, prerstop, rightstart, rightstop);
        root->left = build(preorder, inorder, prelstart, prelstop, leftstart, leftstop);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) { 
        return build(preorder, inorder, 0, preorder.size()-1, 0, inorder.size()-1);
    }
};
