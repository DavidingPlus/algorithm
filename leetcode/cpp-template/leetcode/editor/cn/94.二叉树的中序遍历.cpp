/*
 * @lc app=leetcode.cn id=94 lang=cpp
 * @lcpr version=30404
 *
 * [94] 二叉树的中序遍历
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

    // 解法 1：递归中序遍历。
    // std::vector<int> inorderTraversal(TreeNode *root)
    // {
    //     traverse(root);
    //     return res;
    // }

    // void traverse(TreeNode *root)
    // {
    //     if (!root) return;

    //     traverse(root->left);

    //     res.emplace_back(root->val);

    //     traverse(root->right);
    // }


    // std::vector<int> res;


    // XXX 解法 2：（利用栈）迭代中序遍历。
    std::vector<int> inorderTraversal(TreeNode *root)
    {
        enum class State
        {
            Enter,    // 首次进入节点，尚未遍历左子树。
            LeftDone, // 左子树已经遍历完成。
            RightDone // 右子树已经遍历完成。
        };

        struct Frame
        {
            Frame(TreeNode *node, State state) : node(node), state(state) {}


            TreeNode *node;
            State state;
        };

        std::vector<int> res;
        std::stack<Frame> st;

        if (root) st.emplace(root, State::Enter);

        while (!st.empty())
        {
            auto &f = st.top();

            if (State::Enter == f.state)
            {
                // 前序访问位置。

                // 在进入左子树之前更新状态，以便左子树遍历完成后恢复执行。
                f.state = State::LeftDone;
                if (f.node->left) st.emplace(f.node->left, State::Enter);
            }
            else if (State::LeftDone == f.state)
            {
                // 中序访问位置。
                res.emplace_back(f.node->val);

                // 在进入右子树之前更新状态，以便右子树遍历完成后恢复执行。
                f.state = State::RightDone;
                if (f.node->right) st.emplace(f.node->right, State::Enter);
            }
            else
            {
                // 后序访问位置。

                // 左右子树均已遍历完成，结束当前递归调用。
                st.pop();
            }
        }

        return res;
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
// [1,null,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,4,5,null,8,null,null,6,7,9]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

 */
