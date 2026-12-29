/*
 * @lc app=leetcode.cn id=131 lang=cpp
 * @lcpr version=30404
 *
 * [131] 分割回文串
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    std::vector<std::vector<std::string>> partition(std::string s)
    {
        backtrack(s);
        return res;
    }

    // 分割为子串，也相当于分割集合，容易想到的思路就是从头开始，找到一个子串，然后就把指针后移，然后重复这个过程。从头开始的这个字符，向后可能组成任意长度的满足条件的子串，这就是做选择。当前情况处理完毕以后，需要撤销选择。这就是标准的回溯算法，指针对应组合问题中开始 start。
    // 用 std::string_view 能省掉 start 这个参数。
    void backtrack(std::string_view sv)
    {
        // 剩余字符串为空，说明所有字符均已被合法的回文子串覆盖，当前路径即为一种完整的分割方案。
        if (sv.empty())
        {
            res.emplace_back(track);
            return;
        }

        for (int i = 0; i < sv.size(); ++i)
        {
            if (isPalindrome(sv.substr(0, 1 + i)))
            {
                // 做出选择，保存当前回文子串。
                track.emplace_back(sv.substr(0, 1 + i));
                // 跳过已选子串，继续分割剩余部分。
                backtrack(sv.substr(1 + i));
                // 撤销选择，恢复当前层递归的路径。
                track.pop_back();
            }
        }
    }

    // 回文串要求关于中心对称的字符两两相等，因此可以通过双指针从两端向中间判断。不同分割路径可能到达相同的剩余区间，因此可能重复判断同一子串是否为回文串。
    // 其实可通过 DP 预处理 dp[i][j]（原字符串区间 [i, j] 是否为回文串），将单次判断降为 O(1)，但这里保留更直观的双指针写法。
    bool isPalindrome(std::string_view sv)
    {
        for (int left = 0, right = sv.size() - 1; left < right; ++left, --right)
        {
            if (sv[left] != sv[right]) return false;
        }


        return true;
    }


    std::vector<std::vector<std::string>> res;

    std::vector<std::string> track;
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// "aab"\n
// @lcpr case=end

// @lcpr case=start
// "a"\n
// @lcpr case=end

 */
