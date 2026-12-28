/*
 * @lc app=leetcode.cn id=152 lang=cpp
 * @lcpr version=30404
 *
 * [152] 乘积最大子数组
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    int maxProduct(std::vector<int> &nums)
    {
        // 最优子数组可以在任意位置结束，res 用于记录遍历过程中得到的全局最大乘积。使用 nums[0] 初始化，因为子数组必须非空，且最终答案可能为负数，不能直接初始化为 0 或 1。
        int n = nums.size(), res = nums[0];

        // 本题很明显能想到线性 dp，但是问题是第 i 个元素存在正负。如果第 i 个元素是正数，那么可以沿用 dp[i-1]，但如果第 i 个元素是负数的话，大小关系刚好会反过来，以 i 元素结尾的乘积最大的非空连续子数组的值应该使用 i - 1 元素结尾的乘积最小的非空连续子数组的值。在这个条件下，维护两个 dp 数组即可。

        std::vector<int> dpMin(1 + n, 1), dpMax(1 + n, 1);

        for (int i = 1; i <= n; ++i)
        {
            if (0 == nums[i - 1])
            {
                dpMin[i] = 0;
                dpMax[i] = 0;
            }
            else if (nums[i - 1] > 0)
            {
                dpMin[i] = std::min(nums[i - 1], nums[i - 1] * dpMin[i - 1]);
                dpMax[i] = std::max(nums[i - 1], nums[i - 1] * dpMax[i - 1]);
            }
            else
            {
                dpMin[i] = std::min(nums[i - 1], nums[i - 1] * dpMax[i - 1]);
                dpMax[i] = std::max(nums[i - 1], nums[i - 1] * dpMin[i - 1]);
            }

            res = std::max(res, dpMax[i]);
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
// [2,3,-2,4]\n
// @lcpr case=end

// @lcpr case=start
// [-2,0,-1]\n
// @lcpr case=end

 */
