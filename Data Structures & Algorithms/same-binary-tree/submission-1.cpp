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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        int n = (p)? 1 : 0;
        int m = (q)? 1 : 0;

        if(n != m)
            return false;
        if(n == 0 && m == 0)
            return true;
        
        if(p->val != q->val)
            return false;

        bool left = isSameTree(p->right, q->right);
        bool right = isSameTree(p->left, q->left);

        if(left && right)
            return true;
        else 
            return false;
    }
};
