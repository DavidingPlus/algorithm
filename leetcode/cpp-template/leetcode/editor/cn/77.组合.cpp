/*
 * @lc app=leetcode.cn id=77 lang=cpp
 * @lcpr version=30404
 *
 * [77] 组合
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 思路同 78 题。

    std::vector<std::vector<int>> combine(int n, int k)
    {
        backtrack(n, k, 1);
        return res;
    }

    void backtrack(int n, int k, int start)
    {
        if (track.size() == k)
        {
            res.emplace_back(track);
            return;
        }

        for (int i = start; i <= n; ++i)
        {
            track.emplace_back(i);

            backtrack(n, k, 1 + i);

            track.pop_back();
        }
    }


    std::vector<std::vector<int>> res;

    std::vector<int> track;
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// 4\n2\n
// @lcpr case=end

// @lcpr case=start
// 1\n1\n
// @lcpr case=end

 */
