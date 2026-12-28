/*
 * @lc app=leetcode.cn id=560 lang=cpp
 * @lcpr version=30404
 *
 * [560] 和为 K 的子数组
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 基本思路推导，时间复杂度超时，需要优化但思路是正确的。

    // int subarraySum(std::vector<int> &nums, int k)
    // {
    //     int n = nums.size(), res = 0;

    //     // 每个非空连续子数组都有唯一的右端点，因此很容易想到可以定义 dp[i] 为以第 i 个元素结尾、和为 k 的子数组个数。但追加当前元素 nums[i - 1] 后，要使新的子数组之和为 k，原子数组之和必须为 k - nums[i - 1]，而不一定为 k。
    //     // 只记录和为 k 的状态会丢失后续状态转移需要的信息，因此需要增加一维记录子数组之和。定义 dp[i][j] 为以第 i 个元素（即 nums[i - 1]）结尾、和为 j 的非空连续子数组个数。由于数组中存在负数，子数组之和可能为负数、0 或正数，并且可能超过 k，无法直接用 0 到 k 的数组下标表示。
    //     // XXX 使用哈希表存储实际存在的状态，key 为子数组之和 j，value 为对应的子数组个数。dp[0] 为空，表示尚未处理任何元素时不存在非空子数组。

    //     std::vector<std::unordered_map<int, int>> dp(1 + n);

    //     for (int i = 1; i <= n; ++i)
    //     {
    //         // 以当前元素结尾的非空连续子数组只有两种来源：在上一轮的子数组后追加当前元素，或者由当前元素单独构成。

    //         // 对于第一种情况，设 x = nums[i - 1]，按照传统的状态转移方向，需要通过 dp[i - 1][j - x] 计算 dp[i][j]。然而当前行可能出现哪些和 j 是未知的，无法像普通数组 DP 一样直接枚举所有目标状态。因此反转状态转移方向：遍历上一行所有已知状态 (j, count)，追加 x 后，原来的 count 个子数组都会变成以当前元素结尾、和为 j + x 的子数组，即 dp[i][j + x] += dp[i - 1][j]。这样便可以从已知的旧状态主动生成新的状态，而无需事先确定新状态的键有哪些。
    //         for (auto &[j, count] : dp[i - 1]) dp[i][nums[i - 1] + j] = count;

    //         // 第二种情况：当前元素自身也是一个非空子数组。使用 += 1，避免覆盖已通过上一行转移得到的同和子数组。
    //         dp[i][nums[i - 1]] += 1;

    //         // 每个子数组只会在其唯一的右端点对应的这一轮被统计，因此累加各行中和为 k 的子数组个数即可。
    //         if (dp[i].count(k)) res += dp[i][k];
    //     }

    //     return res;
    // }


    // 时间复杂度优化版本。

    int subarraySum(std::vector<int> &nums, int k)
    {
        int n = nums.size(), res = 0;

        // 原二维 DP 的瓶颈是每一轮都要遍历上一行哈希表，将每个旧状态 (j, count) 转移为 (j + x, count)，其中 x = nums[i - 1]。进一步观察原来的转移语句：dp[i][j + x] 使用 = 或 += 都可以，因为当前行原本为空，而且不同的旧键加上同一个 x 后仍然不同。这说明旧状态之间不会发生合并，各自的计数也不会改变，真正发生变化的只是整张哈希表中的键统一增加了 x。原来每个 dp[i] 都对应一张哈希表，但相邻哈希表之间的迭代不过是同一次整体平移。逐个计算并复制旧状态存在大量重复操作。
        // 既然下一行只依赖上一行，能否只保留一张全局（所有迭代共享的）哈希表和一个公共偏移量 offset，用累加的 offset 代替逐个修改键？这样便将真实的子数组之和与哈希表的存储值分离：以 offset = 0 时的坐标系作为统一的存储基准，所有后来加入的状态也必须与之对齐。因此哈希表的 key 不再直接表示子数组之和，而是表示真实的和减去当前 offset 后的值。每轮结束时，真实子数组之和 j = key + offset，即 dp[i][j] = um[j - offset]（不存在的键视为计数 0）。初始时 um 为空、offset 为 0，对应原 DP 中不存在任何非空子数组的 dp[0]。
        std::unordered_map<int, int> um;
        int offset = 0;

        for (int i = 1; i <= n; ++i)
        {
            // 第一类状态：向所有以第 i - 1 个元素结尾的子数组追加当前元素 x。对于已存储的任意旧键 j，其真实的和由 j + offset 变为 j + offset + x = j + (offset + x)。旧状态本身已经与统一的存储基准对齐，因此只需把 x 累加到公共偏移量中，就完成了所有旧状态的转移。旧键和对应计数均无需修改，也不必再遍历哈希表；否则就失去了引入 offset 的意义。
            offset += nums[i - 1];

            // 第二类状态：当前元素 x 单独构成一个非空子数组，真实的和为 x。这是旧状态无法通过追加 x 生成的唯一一种新子数组。所以每轮真正需要改变哈希表内容的只有这一步；旧状态的变化已经全部由 offset 表示。此时 offset 已经更新，新状态也必须与最初 offset = 0 的存储基准对齐，才能与旧状态采用同一套语义。由 key + offset = x 得到 key = x - offset，因此插入时要先减去公共偏移量，再累计对应的计数。若旧子数组中存在和为 0 的状态，追加 x 后也会得到和为 x 的子数组，因此这里需要累加而不是覆盖。
            um[nums[i - 1] - offset] += 1;

            // 两类状态都处理完毕后，um 才完整表示以当前元素结尾的所有非空子数组。查询同样属于从真实值到存储坐标的转换：k 是真实的子数组之和，也必须先减去 offset。根据 key + offset = k，查找 key = k - offset 并累加对应计数，而不能直接查询 k。
            if (um.count(k - offset)) res += um[k - offset];
        }


        // 每轮只进行常数次哈希表操作，平均时间复杂度由 O(n^2) 降为 O(n)，最多新增一个键，空间复杂度为 O(n)。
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
// [1,1,1]\n2\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3]\n3\n
// @lcpr case=end

 */
