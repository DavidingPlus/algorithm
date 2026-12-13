/*
 * @lc app=leetcode.cn id=17 lang=cpp
 * @lcpr version=30404
 *
 * [17] 电话号码的字母组合
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 做选择，撤销选择，标准回溯算法。

    std::vector<std::string> letterCombinations(std::string digits)
    {
        backtrack(digits, 0);
        return res;
    }

    void backtrack(std::string_view digits, int start)
    {
        if (track.size() == digits.size())
        {
            res.emplace_back(track);
            return;
        }

        for (auto &letter : digitToLetters[digits[start] - '2'])
        {
            track += letter;

            backtrack(digits, 1 + start);

            track.pop_back();
        }
    }


    std::vector<std::string> res;

    std::string track;

    static constexpr std::string_view digitToLetters[8] = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// "23"\n
// @lcpr case=end

// @lcpr case=start
// "2"\n
// @lcpr case=end

 */
