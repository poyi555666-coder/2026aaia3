//week16-3.cpp學習計畫 Binary Tree第3題
//LeetCode 94. Binary Tree Inorder Traversal
class Solution {
public:
    vector<int> ans;//答案在這裡
    void helper(TreeNode* root){//自己發明一個函式,要[函式呼叫式]
        if (root==nullptr) return;//終止條件: 沒有東西,就靜靜地離開，不要再呼叫函式
        helper(root->left);//先走左邊[函式呼叫函式]
        ans.push_back( root->val);//處理中間
        helper(root->right);//再走右邊[函式呼叫函式]
    }
    vector<int> inorderTraversal(TreeNode* root) {
        helper(root);
        return ans;

    }
};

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
