/*
 * @lc app=leetcode.cn id=42 lang=cpp
 *
 * [42] 接雨水
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"


// @lc code=start

class Solution
{

public:

    int trap(std::vector<int> &height)
    {
        int n = height.size(), res = 0;

        // 对于 i 来讲，该位置能够街道的雨水量取决于左右两边最高的柱子，该位置的最高水量等于左右两边最高的柱子中的最小值减去该位置的值，当然一定要比他高才行，因此取相减值和 0 的最大者。
        // 这里是该位置左右两边的最大值，不是最近比他大的哈!找到任意位置左边的最大值，我从左边开始遍历，记录路程中遇到的最大值，然后记录每个位置的值即可。

        // leftMaxs[i] 表示区间 [0, i - 1] 中柱子的最大高度。rightMaxs[i] 表示区间 [i + 1, n - 1] 中柱子的最大高度。两者均不包含当前位置，空区间的最大高度约定为 0。
        std::vector<int> leftMaxs(n, 0), rightMaxs(n, 0);

        // 用一个变量维护遍历过程中的 leftMax 和 rightMax。
        int leftMax = 0, rightMax = 0;

        for (int i = 0; i < n; ++i)
        {
            leftMaxs[i] = leftMax;
            leftMax = std::max(leftMax, height[i]);
        }

        for (int i = n - 1; i >= 0; --i)
        {
            rightMaxs[i] = rightMax;
            rightMax = std::max(rightMax, height[i]);
        }

        // 对某位置而言，如果计算出来的值为负数或 0，代表该位置无法储蓄雨水，返回 0 即可。
        for (int i = 0; i < n; ++i) res += std::max(std::min(leftMaxs[i], rightMaxs[i]) - height[i], 0);


        return res;
    }
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}
