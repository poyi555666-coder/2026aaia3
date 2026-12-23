// week16-4.cpp 學習計畫 Binary Tree 第4題
// LeetCode 226. Invert Binary Tree
//把整個Tree全部左右都對調
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
       //概念是對的:把右邊放左邊、把左邊放右邊
       //錯誤寫法,因為右邊[覆蓋掉]左邊
        //root->left = root->right;(不能直接這養寫)
        //root->right = root->left;(會破壞原本的資料結構)

        //概念是對的: 先準備兩個瓶子, 把原本兩瓶水被分裝好,再反過來街上
        //錯誤寫法2,因為下面那一層都要交換(不能只處理第1層)
        //TreeNode *left = root->left;
       // TreeNode *right = root->right;
       // root->left = right;
       // root->right = left;

       //最正確的解法,是利用[函式呼叫函式]把每一層都做好
       if(root==nullptr) return nullptr;//要記得[終止條件 Terminal Condition]

       TreeNode * left = invertTree( root->left );//[函式呼叫函式]
       TreeNode * right = invertTree( root->right );//[函式呼叫函式]
       root->left = right;
       root->right = left;
        return root;
    }
};
