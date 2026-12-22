/*
 * @lc app=leetcode.cn id=32 lang=cpp
 * @lcpr version=30404
 *
 * [32] 最长有效括号
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    int longestValidParentheses(std::string s)
    {
        // 定义 dp[i] 为以 s[i - 1] 结尾的最长连续有效括号子串的长度。dp 数组的下标从 1 开始，与字符串下标相差 1。dp[0] = 0，表示空字符串对应的初始状态。

        int res = 0, n = s.size();
        std::vector<int> dp(1 + n, 0);

        for (int i = 1; i <= n; ++i)
        {
            // 如果当前是 '('，则不可能构成以当前字符结尾的有效括号子串。
            if ('(' == s[i - 1])
            {
                dp[i] = 0;
            }
            // XXX 如果当前是 ')'。
            else
            {
                // 如果前面一个字符是 '('，则这两个字符天然能够组成一对有效括号 ()。同时可以与左侧以 i - 2 结尾的最长有效括号子串直接拼接。因此 dp[i] = dp[i - 2] + 2。
                if (i - 2 >= 0 && '(' == s[i - 2])
                {
                    dp[i] = dp[i - 2] + 2;
                }
                // 如果前面一个字符是 ')'，或者当前已经处于字符串首位。
                else
                {
                    // dp[i - 1] 对应的有效括号子串已经完成内部匹配，
                    // 当前的 ')' 无法参与其中的匹配。
                    // 因此需要跳过这个区间，定位到其左侧相邻的位置 j。
                    // 注意 j 为 DP 下标，对应的字符串字符为 s[j - 1]。
                    int j = i - 1 - dp[i - 1];

                    // 继续考虑以下三种情况：
                    //
                    // 1. 如果 j >= 1 且该位置是 '('，
                    //    则可以与当前的 ')' 匹配，形成一段新的有效括号子串。
                    //    再向左拼接以 j - 1 结尾的最长有效括号子串即可。
                    //    因此 dp[i] = dp[i - 1] + dp[j - 1] + 2。
                    //
                    // 2. 如果 j >= 1 且该位置是 ')'，
                    //    则无法与当前的 ')' 匹配。
                    //    看起来需要继续向左搜索，尝试匹配位置 j 的 ')'。
                    //    但如果该字符能够向左构成有效括号子串，
                    //    那么必然有 dp[j] > 0。
                    //    此时 dp[j] 和 dp[i - 1] 可以直接拼接，
                    //    得到一个更长的、以 i - 1 结尾的有效括号子串。
                    //    这与 dp[i - 1] 的最长性矛盾。
                    //    因此无须继续向左搜索，dp[i] = 0。
                    //
                    // 3. 如果 j < 1，说明左侧已经没有可供匹配的字符，
                    //    此时同样有 dp[i] = 0。
                    //
                    // 由于 dp 数组已经初始化为 0，因此后两种情况无须显式赋值。

                    if (j - 1 >= 0 && '(' == s[j - 1]) dp[i] = dp[i - 1] + dp[j - 1] + 2;
                }
            }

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
// "(()"\n
// @lcpr case=end

// @lcpr case=start
// ")()())"\n
// @lcpr case=end

// @lcpr case=start
// ""\n
// @lcpr case=end

 */
