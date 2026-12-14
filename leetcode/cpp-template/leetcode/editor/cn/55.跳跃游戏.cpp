/*
 * @lc app=leetcode.cn id=55 lang=cpp
 * @lcpr version=30404
 *
 * [55] 跳跃游戏
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 解法 1：先用动态规划的思路去做。

    // bool canJump(std::vector<int> &nums)
    // {
    //     // 对于每个位置，它可以跳跃的范围是 [0, nums[i]]，因此只要 i 可达，i + [0, nums[i]] 都是可达的，这样就可以构造状态转移方程了。

    //     int n = nums.size();

    //     std::vector<bool> dp(n, false);
    //     dp[0] = true;

    //     for (int i = 0; i < n; ++i)
    //     {
    //         // 如果 i 不可达，continue 即可。
    //         if (!dp[i]) continue;

    //         for (int j = 0; j <= nums[i]; ++j)
    //         {
    //             // i + j 可能越界，判断一下。
    //             if (i + j < n && !dp[i + j]) dp[i + j] = true;
    //         }
    //     }


    //     return dp[n - 1];
    // }


    // XXX 解法 2：从动态规划推出贪心。本题目可以体现动态规划和贪心算法在思路上的区别。

    // 贪心选择性质 vs 最优子结构：动态规划解题套路框架中提到，算法问题必须要有「最优子结构」性质，才能通过子问题的最优解推导出全局最优解，这是动态规划算法的基础。那么就有读者搞不清楚了，这个「贪心选择性质」和「最优子结构」有什么区别？最优子结构的意思是说，现在我已经把所有子问题的最优解都求出来了，然后我可以基于这些子问题的最优解推导出原问题的最优解。贪心选择性质的意思是说，我只需要进行一些局部最优的选择策略，就能直接知道哪个子问题的解是最优的了，且这个局部最优解可以推导出原问题的最优解。此时此刻我就能知道，不需要等到所有子问题的解算出来才知道。所以贪心算法的效率一般都比较高，因为它不需要遍历完整的解空间。

    bool canJump(std::vector<int> &nums)
    {
        // 在本题的语义中，从 i 位置触发，能够跳跃的范围是 [0, nums[i]]，只要 i 可达，i + [0, nums[i]] 上的每个位置都是可达的，在这个语境下，我们不必记录每个下标是否可达，只需维护当前可达前缀的最右端 farthest。扫描到 i 时，若 i <= farthest，则 i 可达，并可用 i + nums[i] 扩展这个前缀，这就是贪心。

        int n = nums.size(), farthest = 0;

        for (int i = 0; i < n; ++i)
        {
            // 如果处理到 i 时，farthest 无法到达 i，那显然没办法到达最后一个下标，直接返回 false。
            if (farthest < i) return false;

            farthest = std::max(farthest, i + nums[i]);
        }


        return true;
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
// [2,3,1,1,4]\n
// @lcpr case=end

// @lcpr case=start
// [3,2,1,0,4]\n
// @lcpr case=end

 */
