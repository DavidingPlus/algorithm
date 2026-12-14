/*
 * @lc app=leetcode.cn id=45 lang=cpp
 * @lcpr version=30404
 *
 * [45] 跳跃游戏 II
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 解法 1：动态规划的思路很简单，用 dp[i] 存储最小跳跃次数即可。
    // int jump(std::vector<int> &nums)
    // {
    //     int n = nums.size();

    //     std::vector<int> dp(n, std::numeric_limits<int>::max());
    //     dp[0] = 0;

    //     for (int i = 0; i < n; ++i)
    //     {
    //         for (int j = 0; j <= nums[i]; ++j)
    //         {
    //             if (i + j < n) dp[i + j] = std::min(dp[i + j], 1 + dp[i]);
    //         }
    //     }


    //     return dp[n - 1];
    // }

    // XXX 解法 2：贪心。我们考虑一下每次跳跃改变的全局状态，假设跳跃 i 次能到达的区间是 [begin, end]，下一次跳跃的时候，能够到达的最远边界就是 std::max(j + nums[j])，因此跳跃 1 + i 次能够得到一个新的能够到达的区间 [begin', end' ]，我们只需要维护每次跳跃的这个范围即可，不用去维护每个位置需要的最小跳跃次数。另外对于 begin 而言，显然是 0，因为跳跃任意次数都可以选择跳跃 0 步来原地踏步。因此同 55 题一样，维护一个 farthest 变量即可。
    int jump(std::vector<int> &nums)
    {
        int n = nums.size(), farthest = 0, res = 0;
        int begin = 0, end = 0;

        while (true)
        {
            if (farthest >= n - 1) break;

            // 从算法逻辑看，需要计算 [0, end] 中的所有元素，但是 i + nums[i] 这个公式对于任意一次遍历而言都是重复的，因此为了避免重复，额外设置一个 begin，每次都从 1 + end 开始。这仅仅是算法层面的优化，不影响算法思路。
            for (int i = 0; i <= end; ++i) farthest = std::max(farthest, i + nums[i]);

            ++res;

            begin = 1 + end;
            end = farthest;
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
// [2,3,1,1,4]\n
// @lcpr case=end

// @lcpr case=start
// [2,3,0,1,4]\n
// @lcpr case=end

 */
