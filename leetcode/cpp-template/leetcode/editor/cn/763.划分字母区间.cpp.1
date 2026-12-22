/*
 * @lc app=leetcode.cn id=763 lang=cpp
 * @lcpr version=30404
 *
 * [763] 划分字母区间
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    std::vector<int> partitionLabels(std::string s)
    {
        std::vector<int> res;

        // 第一眼能想到的思路，以 ababcbacadefegdehijhklij 为例，首先找到第一个字符 a，再找到整个字符串中最后一个 a（下标 8），这样就形成了初始子串 ababcbaca。但是这个子串内还有 b 和 c，题目要求同一个字符只能存在于一个子串中，因此还需要分别检查 b 和 c 的右边界。b 最后出现在下标 5，c 最后出现在下标 7，均在当前区间内，无需扩展。
        // 如果某个字符最后出现的位置超出了当前右边界，就必须将右边界扩展到该位置，并继续检查新纳入的其他字符。例如剩余字符串 defegdehijhklij，从 d 出发得到右边界 14，但 e 最后出现在下标 15，因此还需要扩展到 15。直到区间内每个字符的最后出现位置都已被覆盖，就得到了最短的合法子串。
        // 将其切割后，原本可以递归处理剩余子串，不过每次递归只需要从上一段的右边界之后继续处理，因此直接用 while 循环更新 left 即可，无需真正递归。如果每遇到一个字符都重新向后查找它的最后出现位置，最坏时间复杂度会达到 O(n^2)。因此先遍历一次字符串，记录各字符最后出现的位置，之后就可以 O(1) 获取任意已出现字符的右边界。

        // 注意：int last[26] = {} 会将所有元素初始化为 0；int last[26] = {-1} 只会将第一个元素初始化为 -1，其余仍为 0。如果希望全部初始化为 -1，可以在定义数组之后调用 std::fill_n(last, 26, -1) 或 std::fill(last, last + 26, -1)。本题只会查询实际出现过的字符，而这些字符的 last 值都已经在预处理阶段被覆盖，因此初始化为 0 或 -1 都不影响正确性。
        int last[26] = {}, n = s.size();
        for (int i = 0; i < n; ++i) last[s[i] - 'a'] = i;

        int left = 0, right = 0;
        // 虽然存在两层循环，但各子串互不重叠，每个字符只被处理一次（另有一次预处理）。时间复杂度为 O(n)，额外空间复杂度为 O(1)（仅记录 26 个字母的最后出现位置，不计返回结果）。
        while (left < n)
        {
            // 先根据当前子串的第一个字符确定初始右边界。
            right = last[s[left] - 'a'];
            // 如果区间内某个字符的最后出现位置超出了 right，就必须扩展区间，否则该字符会分布在不同子串中。例如最后一段 hijhklij，从 h 的右边界 19 开始，遇到 i 扩展到 21，再遇到 j 扩展到 22。循环条件中的 right 是动态变化的，因此新纳入的 k、l 等字符也会被自然地检查，无需重新遍历。
            for (int i = 1 + left; i <= right; ++i) right = std::max(right, last[s[i] - 'a']);

            // 为什么这样贪心可以使划分出的段数最多？因为每一次扩展都是题目约束所必需的，所以最终的 right 是满足条件的最左侧右边界。如果在 right 之前切割，必然有字符同时出现在两段中；而在 right 处切割，当前区间内的字符均不会再出现在剩余字符串中，因此不会限制后续划分。如果选择更靠右的合法位置切割，那么原本较长的第一段仍然可以在 right 处分成两个合法子串，其他段不受影响，段数反而可以增加一个。例如 ababcbacadefegdehijhklij，可以得到 ababcbaca | defegde | hijhklij；若第一段直接划分到下标 15，虽然合法，却只有两段。
            // 因此每次得到最左侧的合法右边界就立即切割，不会损害剩余子串的最优划分，最终得到的段数一定最多。
            res.emplace_back(right - left + 1);

            // 已处理的区间无需再次访问，直接从下一个字符开始寻找新的最短合法区间。
            left = 1 + right;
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
// "ababcbacadefegdehijhklij"\n
// @lcpr case=end

// @lcpr case=start
// "eccbbbbdec"\n
// @lcpr case=end

 */
