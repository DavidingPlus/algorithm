/*
 * @lc app=leetcode.cn id=213 lang=cpp
 * @lcpr version=30404
 *
 * [213] 打家劫舍 II
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    int rob(std::vector<int> &nums)
    {
        int n = nums.size();

        // 收尾相连，那对于收尾房屋，有三种情况。偷首不偷尾，偷尾不偷首，不偷首不偷尾。
        return std::max(
            {
                nums[0] + rob(nums, 2, n - 2),
                nums[n - 1] + rob(nums, 1, n - 3),
                rob(nums, 1, n - 2) //
            });
    }

    // 偷指定 [left, right] 中的房屋能获得的最大金额，即 198 题的板子。
    int rob(const std::vector<int> &nums, int left, int right)
    {
        // 防止越界。
        if (left > right) return 0;

        // nums 中 [left, right] 的下标对应到 dp 中是 [1 + left, 1 + right]，当然 dp 还有一个虚拟头 dp[left]，前面的都是占位，因为不想麻烦的下标换算，所以直接开整个数组的长度的了。
        std::vector<int> dp(1 + nums.size(), 0);

        for (int i = 1 + left; i <= 1 + right; ++i)
        {
            dp[i] = std::max(dp[i - 1],
                             nums[i - 1] + (i - 2 >= left ? dp[i - 2] : 0));
        }


        return dp[1 + right];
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
// [2,3,2]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,1]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

 */
