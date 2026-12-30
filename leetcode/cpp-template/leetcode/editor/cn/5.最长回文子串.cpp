/*
 * @lc app=leetcode.cn id=5 lang=cpp
 * @lcpr version=30404
 *
 * [5] 最长回文子串
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 中心扩展法。
    // 根据回文串的对称性，任意非空回文子串都有唯一的中心：长度为奇数时，中心是某个字符；长度为偶数时，中心是两个相邻字符之间的位置。因此不必枚举所有子串再逐个判断是否回文，只需要枚举这两类中心，并从中心向两侧扩展。
    // 每次扩展只需检查新加入的两个字符是否相等，已经确认的内部回文子串无需重复判断。对于固定的中心，一旦两侧字符不相等或到达字符串边界，就不可能继续得到更长的回文子串。找到所有中心对应的最长回文子串，再从中取最长者，即为全局最优解。
    std::string longestPalindrome(std::string s)
    {
        std::string_view res;

        // 以当前字符为中心的奇数回文子串和以当前字符和下一个字符为中心的偶数回文子串。
        std::string_view oddSv, evenSv;

        for (int i = 0; i < s.size(); ++i)
        {
            oddSv = palindrome(s, i, i);

            evenSv = {};
            if (i + 1 < s.size()) evenSv = palindrome(s, i, i + 1);

            res = std::max({res, oddSv, evenSv},
                           [](std::string_view lhs, std::string_view rhs)
                           {
                               return lhs.size() < rhs.size();
                           });
        }


        return std::string(res);
    }

    // 根据给定的中心向两侧扩展，返回能够得到的最长回文子串的视图。初始时 i == j 表示奇数长度中心，j == i + 1 表示偶数长度中心。
    std::string_view palindrome(const std::string &s, int i, int j)
    {
        while (i >= 0 && j < s.size() && s[i] == s[j]) --i, ++j;
        return std::string_view(s.data() + (i + 1), j - i - 1);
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
// "babad"\n
// @lcpr case=end

// @lcpr case=start
// "cbbd"\n
// @lcpr case=end

 */
