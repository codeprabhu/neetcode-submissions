/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    int check(const vector<vector<int>> &grid)
    {
        int num = grid[0][0];
        int n = grid.size();
        for(int i = 0; i < n; i++)
            for(int j = 0; j < n; j++)
                if(grid[i][j] != num)
                    return 1;
        return 0;
    }
    
    Node* construct(vector<vector<int>>& grid) {
        if(!check(grid))
            return new Node(grid[0][0], true);
        
        int n = grid.size();
        vector<vector<int>> topleft(n/2, vector<int>(n/2)), bottomleft(n/2, vector<int>(n/2)), topright(n/2, vector<int>(n/2)), bottomright(n/2, vector<int>(n/2));
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(i < n/2 && j < n/2)
                    topleft[i][j] = grid[i][j];
                else if(i < n/2 && j >= n/2)
                    topright[i][j - n/2] = grid[i][j];
                else if(i >= n/2 && j < n/2)
                    bottomleft[i - n/2][j] = grid[i][j];
                else
                    bottomright[i - n/2][j - n/2] = grid[i][j];
            }
        }

        Node* tl = construct(topleft);
        Node* tr = construct(topright);
        Node* bl = construct(bottomleft);
        Node* br = construct(bottomright);

        return new Node(false, false, tl, tr, bl, br);
    }
};