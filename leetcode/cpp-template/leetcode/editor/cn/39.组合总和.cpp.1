/*
 * @lc app=leetcode.cn id=39 lang=cpp
 * @lcpr version=30404
 *
 * [39] 组合总和
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    std::vector<std::vector<int>> combinationSum(std::vector<int> &candidates, int target)
    {
        backtrack(candidates, target, 0);
        return res;
    }

    void backtrack(const std::vector<int> &candidates, int target, int start)
    {
        if (target < 0) return;
        if (0 == target)
        {
            res.emplace_back(track);
            return;
        }

        // 同 78 题，增加 start 变量保证只能从当前下标开始，往后选，不能往前面选，否则可能导致重复，例如 [2, 2, 3] 和 [2, 3, 2]。
        for (int i = start; i < candidates.size(); ++i)
        {
            track.emplace_back(candidates[i]);

            backtrack(candidates, target - candidates[i], i);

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
// [2,3,6,7]\n7\n
// @lcpr case=end

// @lcpr case=start
// [2,3,5]\n8\n
// @lcpr case=end

// @lcpr case=start
// [2]\n1\n
// @lcpr case=end

 */
