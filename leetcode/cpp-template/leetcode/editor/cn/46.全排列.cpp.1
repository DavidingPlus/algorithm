/*
 * @lc app=leetcode.cn id=46 lang=cpp
 * @lcpr version=30404
 *
 * [46] 全排列
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // XXX 回溯代码的框架，详见 46.png 和 https://labuladong.online/zh/algo/essential-technique/backtrack-framework/。

    std::vector<std::vector<int>> permute(std::vector<int> &nums)
    {
        // resize 和 assign 区别在于已有元素怎么处理：
        // 1. resize(n, false) 只调整长度。变长时，新添的元素设为 false；原有元素保留。变短时，超出部分被删掉。
        // 2. assign(n, false) 会把整个容器替换成 n 个 false，原有值全部重置。
        used.assign(nums.size(), false);

        backtrack(nums);


        return res;
    }

    void backtrack(const std::vector<int> &nums)
    {
        // 网站上说：细心的读者肯定会疑问：多叉树 DFS 遍历框架的前序位置和后序位置应该在 for 循环外面，并不应该是在 for 循环里面呀？为什么在回溯算法中跑到 for 循环里面了？是的，DFS 算法的前序和后序位置应该在 for 循环外面，不过回溯算法和 DFS 算法略有不同，解答回溯/DFS 算法的若干疑问会具体讲解，这里可以暂且忽略这个问题。
        // 我的个人理解是：多叉树 DFS 常见模板中的前序、后序操作，通常针对“当前结点”：进入结点时做前序操作，遍历完所有子结点后做后序操作，所以写在 for 循环外。在本题的情境下，每次做的决策是在“当前结点走向某个子结点的分支”，例如沿路径记录选择、递归返回后撤销选择，就应写在 for 循环内，分别位于递归调用前后。回溯可以看作在隐式决策树上做 DFS：每个分支代表一次决策。本题将 nums[i] 加入 track 并标记 used[i]，是在沿当前分支向下时更新状态；递归返回后再撤销。因此，循环内外的区别不在于回溯和 DFS 有不同的位置规则，而在于操作针对当前结点还是某条分支。

        if (track.size() == nums.size())
        {
            // track 关注的是分支上的决策，因此应在分支撤销选择的时候 pop_back()，而不应该在这里弹出。
            res.emplace_back(track);
            return;
        }

        for (int i = 0; i < nums.size(); ++i)
        {
            if (used[i]) continue;

            track.emplace_back(nums[i]);
            used[i] = true;

            backtrack(nums);

            used[i] = false;
            track.pop_back();
        }
    }


    std::vector<std::vector<int>> res;

    // 记录遍历过程的路径。
    std::vector<int> track;

    // 记录每个结点是否访问过。
    std::vector<bool> used;
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [0,1]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

 */
