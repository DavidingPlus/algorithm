/*
 * @lc app=leetcode.cn id=337 lang=cpp
 * @lcpr version=30404
 *
 * [337] 打家劫舍 III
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

    int rob(TreeNode *root)
    {
        if (!root) return 0;

        if (memo.count(root))
        {
            return memo[root];
        }
        else
        {
            // 相当于：
            // memo[root] = std::max(...);
            // return memo[root];
            // C/C++ 中赋值也是一个表达式，其结果为赋值后的值。C++ 的内置赋值表达式还返回指向左操作数的左值，因此这里可以在更新备忘录的同时直接返回计算结果。
            return memo[root] = std::max(
                       rob(root->left) + rob(root->right),
                       root->val +
                           (root->left ? rob(root->left->left) + rob(root->left->right) : 0) +
                           (root->right ? rob(root->right->left) + rob(root->right->right) : 0) //
                   );
        }
    }


    // 使用备忘录 memo。
    std::unordered_map<TreeNode *, int> memo;
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// [3,2,3,null,3,null,1]\n
// @lcpr case=end

// @lcpr case=start
// [3,4,5,1,3,null,1]\n
// @lcpr case=end

 */
