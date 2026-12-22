/*
 * @lc app=leetcode.cn id=72 lang=cpp
 * @lcpr version=30404
 *
 * [72] 编辑距离
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    int minDistance(std::string word1, std::string word2)
    {
        // 对于这种涉及两个字符串的动态规划问题，我们可以使用两个维度分别描述两个字符串的处理进度。直接考虑整个转换过程非常困难，不妨先定义规模更小的子问题，再逐步推导出最终结果。定义 dp[i][j]，表示将 word1 的前 i 个字符转换为 word2 的前 j 个字符所需要的最少操作次数。
        int m = word1.size(), n = word2.size();

        std::vector<std::vector<int>> dp(1 + m, std::vector<int>(1 + n, 0));

        // 初始化边界条件。
        // dp[0][0] = 0，两个空字符串之间不需要任何操作。
        // dp[i][0] = i，将 word1 的前 i 个字符转换为空字符串，需要删除 i 次。
        // dp[0][j] = j，将空字符串转换为 word2 的前 j 个字符，需要插入 j 次。
        for (int i = 1; i <= m; ++i) dp[i][0] = i;
        for (int j = 1; j <= n; ++j) dp[0][j] = j;

        for (int i = 1; i <= m; ++i)
        {
            for (int j = 1; j <= n; ++j)
            {
                // 我们考虑一下 dp[i][j] 如何由规模更小的子问题推导而来。始终以修改 word1，使其变成 word2 为操作方向。根据两个前缀的末尾字符是否相同，分为以下两种情况。

                // 1. 如果两个前缀的末尾字符相同，则可以直接匹配，无需消耗操作次数。此时两个末尾字符均已处理，只需要考虑剩余子问题 dp[i - 1][j - 1]。
                if (word1[i - 1] == word2[j - 1])
                {
                    dp[i][j] = dp[i - 1][j - 1];
                }
                // 2. 如果两个前缀的末尾字符不同，则考虑插入、删除和替换三种操作。
                else
                {
                    // a. 插入。在 word1 当前前缀的末尾插入一个与 word2 当前前缀末尾相同的字符。此时新插入的字符与 word2 的末尾字符匹配，word1 原来的 i 个字符仍属于剩余子问题，因此只需要考虑 dp[i][j - 1]。
                    // b. 删除。删除 word1 当前前缀的末尾字符，word2 的前缀不受影响，因此只需要考虑剩余子问题 dp[i - 1][j]。
                    // c. 替换。将 word1 当前前缀的末尾字符替换为 word2 当前前缀的末尾字符。此时两个末尾字符匹配，因此只需要考虑剩余子问题 dp[i - 1][j - 1]。

                    dp[i][j] = 1 + std::min({dp[i][j - 1], dp[i - 1][j], dp[i - 1][j - 1]});
                }
            }
        }


        return dp[m][n];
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
// "horse"\n"ros"\n
// @lcpr case=end

// @lcpr case=start
// "intention"\n"execution"\n
// @lcpr case=end

 */
