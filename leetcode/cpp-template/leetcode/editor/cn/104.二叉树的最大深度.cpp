/*
 * @lc app=leetcode.cn id=104 lang=cpp
 * @lcpr version=30404
 *
 * [104] 二叉树的最大深度
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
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
class Solution
{

public:

    // 解法 1：遍历二叉树。
    // int maxDepth(TreeNode *root)
    // {
    //     traverse(root);
    //     return res;
    // }

    // void traverse(TreeNode *root)
    // {
    //     if (!root) return;

    //     ++depth;
    //     res = std::max(res, depth);

    //     traverse(root->left);
    //     traverse(root->right);

    //     --depth;
    // }


    // int res = 0, depth = 0;


    // 解法 2：分解子问题。
    int maxDepth(TreeNode *root)
    {
        if (!root)
        {
            return 0;
        }
        else
        {
            return 1 + std::max(maxDepth(root->left), maxDepth(root->right));
        }
    }
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// [3,9,20,null,null,15,7]\n
// @lcpr case=end

// @lcpr case=start
// [1,null,2]\n
// @lcpr case=end

 */
