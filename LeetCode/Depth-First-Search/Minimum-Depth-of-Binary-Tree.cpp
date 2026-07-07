/*
* Problem    : Minimum Depth of Binary Tree
* Link       : https://leetcode.com/problems/minimum-depth-of-binary-tree/description/?envType=problem-list-v2&envId=depth-first-search
* Platform   : LeetCode
* Topic      : DFS
* Difficulty : N/A
* Approach   : Recursive
* Time       : N/A
* Space      : N/A
--------------------------------
* Solver     : Shaon Paul Shanto
* Time       : 7-7-2026
*/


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
    int minDepth(TreeNode* root) {
        if(root == NULL) return 0;
        int leftHeight = minDepth(root->left);
        int rightHeight = minDepth(root->right);
        if(leftHeight == 0 or rightHeight == 0)
            return max(leftHeight , rightHeight) + 1;
        else return min(leftHeight , rightHeight) + 1;
    }
};