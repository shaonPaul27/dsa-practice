/*
* Problem    : Maximum Depth of Binary Tree
* Link       : https://leetcode.com/problems/maximum-depth-of-binary-tree/description/?envType=problem-list-v2&envId=depth-first-search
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
    int maxDepth(TreeNode* root) {
        if(root == NULL) return 0;
        int leftHeight = maxDepth(root->left);
        int rightHeight = maxDepth(root->right);
        return max(leftHeight , rightHeight) + 1;
    }
};