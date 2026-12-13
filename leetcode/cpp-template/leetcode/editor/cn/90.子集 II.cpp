/*
 * @lc app=leetcode.cn id=90 lang=cpp
 * @lcpr version=30404
 *
 * [90] 子集 II
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 先对 nums 进行排序，然后对重复的路径进行剪枝。详见 90.png。

    std::vector<std::vector<int>> subsetsWithDup(std::vector<int> &nums)
    {
        std::sort(nums.begin(), nums.end(), std::less<int>());
        backtrack(nums, 0);


        return res;
    }

    void backtrack(const std::vector<int> &nums, int start)
    {
        res.emplace_back(track);

        for (int i = start; i < nums.size(); ++i)
        {
            // 从 start 开始的第一个数不需要剪枝，后面的可能需要。
            if (i > start && nums[i] == nums[i - 1]) continue;

            track.emplace_back(nums[i]);

            backtrack(nums, 1 + i);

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
// [1,2,2]\n
// @lcpr case=end

// @lcpr case=start
// [0]\n
// @lcpr case=end

 */
