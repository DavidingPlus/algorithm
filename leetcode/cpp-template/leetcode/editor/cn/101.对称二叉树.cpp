/*
 * @lc app=leetcode.cn id=101 lang=cpp
 * @lcpr version=30404
 *
 * [101] 对称二叉树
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

    // 解法 1：分解子问题。判断 root 树是否为对称二叉树，肯定需要判断它的左右子树是否互为镜像，因此需要辅助函数 isMirror 判断给定的两棵树是否对称。
    // bool isSymmetric(TreeNode *root)
    // {
    //     if (!root)
    //     {
    //         return true;
    //     }
    //     else
    //     {
    //         return isMirror(root->left, root->right);
    //     }
    // }

    // bool isMirror(TreeNode *p, TreeNode *q)
    // {
    //     if (!p && !q)
    //     {
    //         return true;
    //     }
    //     else if (!p || !q)
    //     {
    //         return false;
    //     }
    //     else
    //     {
    //         return p->val == q->val && isMirror(p->left, q->right) && isMirror(p->right, q->left);
    //     }
    // }


    // 解法 2：对左右子树同步进行层序遍历，左子树从左到右，右子树从右到左。如果两棵子树互为镜像，那么它们在相反遍历方向下的对应位置应当具有相同的节点值和空节点分布。因此，可以用 pair 将需要比较的两个镜像位置绑定在一起，使用一个队列同步遍历，而不必分别维护两个队列。
    bool isSymmetric(TreeNode *root)
    {
        if (!root) return true;

        // 队列中的每个元素代表一组尚未判断的镜像节点，初始为根节点的左右子节点。
        std::queue<std::pair<TreeNode *, TreeNode *>> q;
        q.emplace(root->left, root->right);

        while (!q.empty())
        {
            // 结构化绑定采用值拷贝，复制的是两个节点指针，而不是节点本身。因此弹出队首元素后，left 和 right 仍然有效。
            auto [left, right] = q.front();
            q.pop();

            // 与普通层序遍历不同，空节点也必须参与配对，否则可能漏判结构上的不对称。两个节点均为空，说明这组镜像位置匹配，且无需继续向下遍历。
            if (!left && !right)
            {
                continue;
            }
            // 仅有一个节点为空，说明两棵子树的结构不对称。
            else if (!left || !right)
            {
                return false;
            }
            else
            {
                // 两个节点均非空时，再比较节点值。
                if (left->val != right->val)
                {
                    return false;
                }
                // 当前节点值相同只是必要条件，还需要继续判断下一层的镜像位置。左侧按左、右的顺序入队，右侧按右、左的顺序入队，且保留空节点指针。
                else
                {
                    q.emplace(left->left, right->right);
                    q.emplace(left->right, right->left);
                }
            }
        }


        return true;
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
// [1,2,2,3,4,4,3]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,2,null,3,null,3]\n
// @lcpr case=end

 */
