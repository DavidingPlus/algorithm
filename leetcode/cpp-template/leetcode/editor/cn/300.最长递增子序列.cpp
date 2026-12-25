/*
 * @lc app=leetcode.cn id=300 lang=cpp
 * @lcpr version=30404
 *
 * [300] 最长递增子序列
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    int lengthOfLIS(std::vector<int> &nums)
    {
        int n = nums.size(), res = 0;

        // 定义 dp[i] 是以第 i 个元素结尾的最长严格递增子序列的长度。
        std::vector<int> dp(1 + n, 0);

        for (int i = 1; i <= n; ++i)
        {
            // 只有自己的子序列的长度当然为 1。
            dp[i] = 1;

            // 因为子序列不要求连续，因此需要枚举第 i 个元素之前的所有元素作为候选前驱。只有当前驱元素严格小于当前元素时，才能在其最长递增子序列的末尾追加当前元素。
            for (int j = 1; j < i; ++j)
            {
                if (nums[i - 1] > nums[j - 1]) dp[i] = std::max(dp[i], 1 + dp[j]);
            }

            // 答案可能以任何第 i 个元素结尾，因此需要单独维护 res。
            res = std::max(res, dp[i]);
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
// [10,9,2,5,3,7,101,18]\n
// @lcpr case=end

// @lcpr case=start
// [0,1,0,3,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [7,7,7,7,7,7,7]\n
// @lcpr case=end

 */
