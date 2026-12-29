/*
 * @lc app=leetcode.cn id=114 lang=cpp
 * @lcpr version=30404
 *
 * [114] 二叉树展开为链表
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

    void flatten(TreeNode *root) { flattenWithReturn(root); }

    // 分解子问题。
    // XXX 在原地展开以 root 为根的子树的同时，返回展开后链表的尾节点。
    // 原先的递归函数只负责展开子树，合并时还需要沿着右指针遍历左子树链表来寻找尾节点。由于子问题在展开完成时已经能够确定自己的尾节点，因此可以将其作为返回值传递给上一层递归，使上一层直接获取拼接链表时所需的尾节点，避免重复遍历已展开的子树。这样每个子问题的合并开销降为 O(1)，整体最坏时间复杂度由 O(n^2) 降为 O(n)。
    TreeNode *flattenWithReturn(TreeNode *root)
    {
        if (!root) return nullptr;

        TreeNode *leftTail = flattenWithReturn(root->left), *rightTail = flattenWithReturn(root->right);

        // 把左子树接到右子树这边。
        if (leftTail)
        {
            leftTail->right = root->right;
            root->right = root->left;
            root->left = nullptr;
        }

        // 左右子树均不存在。
        if (!leftTail && !rightTail)
        {
            return root;
        }
        // 右子树存在，不管左子树是否存在，都应返回展开后的右子树尾节点。
        if (rightTail)
        {
            return rightTail;
        }
        // 仅左子树存在，返回展开后的左子树尾节点。
        else
        {
            return leftTail;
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
// [1,2,5,3,4,null,6]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

// @lcpr case=start
// [0]\n
// @lcpr case=end

 */
