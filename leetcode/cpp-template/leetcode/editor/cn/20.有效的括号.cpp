/*
 * @lc app=leetcode.cn id=20 lang=cpp
 * @lcpr version=30404
 *
 * [20] 有效的括号
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    bool isValid(std::string s)
    {
        std::stack<char> st;

        for (auto &ch : s)
        {
            if (st.empty())
            {
                st.push(ch);
            }
            else
            {
                check(st.top(), ch) ? st.pop() : st.push(ch);
            }
        }


        return st.empty();
    }

    bool check(char left, char right)
    {
        return ('(' == left && ')' == right) ||
               ('{' == left && '}' == right) ||
               ('[' == left && ']' == right);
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
// "()"\n
// @lcpr case=end

// @lcpr case=start
// "()[]{}"\n
// @lcpr case=end

// @lcpr case=start
// "(]"\n
// @lcpr case=end

// @lcpr case=start
// "([])"\n
// @lcpr case=end

// @lcpr case=start
// "([)]"\n
// @lcpr case=end

 */
