//week15-3.cpp 隱藏學習計畫 Binary Tree 第一題
//LeetCode 104. Maximum Depth of Binary Tree 找最大的深度
class Solution {
public:
    //遇到tree的問題, 很難寫程式, 但只要用[函式呼叫函式] 瞬間解決
    int maxDepth(TreeNode* root) {
        //全部都沒有,深度是0層
        if(root==nullptr) return 0;
        //沒有[左邊腳腳、右邊腳腳] 深度是一層
        if(root->left==nullptr && root->right==nullptr) return 1;
        int left = maxDepth(root->left),right = maxDepth(root->right);
        //左邊小孩的深度 右邊小孩的深度, 找最大的那個小孩
        return max(left,right) +1;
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
