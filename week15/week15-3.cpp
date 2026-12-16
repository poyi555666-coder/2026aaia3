// week15-3.cpp隱藏的學習計畫 Binary
// LeetCode 104. Maximum Depth of Binary Tree 找最大深度

class Solution {
public:
    //遇到tree的問題,很難寫程式。但用[函式呼叫函式]瞬間解決
    int maxDepth(TreeNode* root) {
        //全都沒有,深度式0層
        if (root==nullptr) return 0;
        // 沒有 [左邊腳、右邊腳]深度是1層
        if (root->left==nullptr && root->right==nullptr) return 1;
        int left = maxDepth(root->left), right = maxDepth(root->right);
        //左邊小孩的深度 右邊小孩的深度,找最大的小孩
        return max(left, right) + 1;//再加上一層就是全部的深度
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
