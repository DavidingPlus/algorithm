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

    // 子串是连续的，并且只能从当前 start 开始往后走，因此我们可以从 start 开始，找到所有匹配当前位置的回文串，然后向后递归，这就达成了做决策条件，找完以后撤销条件，这就是一个标准的回溯算法，本质是带剪枝的组合问题。
    // 这里使用 std::string_view 的 substr，省掉了 start。
    void backtrack(std::string_view sv)
    {
        if (sv.empty())
        {
            res.emplace_back(track);
            return;
        }

        for (int i = 0; i < sv.size(); ++i)
        {
            if (isPalindrome(sv.substr(0, 1 + i)))
            {
                track.emplace_back(sv.substr(0, 1 + i));

                backtrack(sv.substr(1 + i));

                track.pop_back();
            }
        }
    }

    bool isPalindrome(std::string_view sv)
    {
        for (int left = 0, right = sv.size() - 1; left <= right; ++left, --right)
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
