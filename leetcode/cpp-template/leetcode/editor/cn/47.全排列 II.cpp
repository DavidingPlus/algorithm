/*
 * @lc app=leetcode.cn id=47 lang=cpp
 * @lcpr version=30404
 *
 * [47] 全排列 II
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 在 46 题的板子上添加剪枝的逻辑。

    std::vector<std::vector<int>> permuteUnique(std::vector<int> &nums)
    {
        used.assign(nums.size(), false);
        std::sort(nums.begin(), nums.end(), std::less<int>());

        backtrack(nums);


        return res;
    }

    void backtrack(const std::vector<int> &nums)
    {
        if (track.size() == nums.size())
        {
            res.emplace_back(track);
            return;
        }

        for (int i = 0; i < nums.size(); ++i)
        {
            if (used[i]) continue;
            // XXX 剪枝，淘汰使用了 nums[i - 1] 但是可能要重复使用 nums[i] 的情况。例如从 [] -> [1] [2] 不能重复选两次 1。但是要保留从 [1] -> [1,1] 的路径，所以还需要 used 数组的判断。
            if (i > 0 && nums[i] == nums[i - 1] && used[i - 1]) continue;

            track.emplace_back(nums[i]);
            used[i] = true;

            backtrack(nums);

            used[i] = false;
            track.pop_back();
        }
    }


    std::vector<std::vector<int>> res;

    std::vector<int> track;

    // XXX 从这里可以对比一下排列和组合问题的区别。排列问题因为有顺序，所以按照数组的下标访问的时候，依然能访问前面的元素，需要用 used 数组存储访问路径。组合问题为了避免重复，我们需要人为指定只能访问某个元素及其后面的元素，相当于变相代替了 used 的作用。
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
// [1,1,2]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

 */
