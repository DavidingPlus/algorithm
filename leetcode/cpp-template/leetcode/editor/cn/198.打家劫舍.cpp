/*
 * @lc app=leetcode.cn id=198 lang=cpp
 * @lcpr version=30404
 *
 * [198] 打家劫舍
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

        // 使用 dp 记录偷前 i 间房屋能获得的最高金额。
        std::vector<int> dp(1 + n, 0);

        for (int i = 1; i <= n; ++i)
        {
            // 对第 i 间房屋，可以选择偷也可以不偷。
            dp[i] = std::max(dp[i - 1],
                             nums[i - 1] + (i - 2 >= 0 ? dp[i - 2] : 0));
        }


        return dp[n];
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
// [1,2,3,1]\n
// @lcpr case=end

// @lcpr case=start
// [2,7,9,3,1]\n
// @lcpr case=end

 */
