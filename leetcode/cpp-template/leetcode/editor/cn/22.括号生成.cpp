/*
 * @lc app=leetcode.cn id=22 lang=cpp
 * @lcpr version=30404
 *
 * [22] 括号生成
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 在原回溯的板子上，添加括号匹配的剪枝逻辑。

    // 解法 1：使用栈维护匹配状态。

    // std::vector<std::string> generateParenthesis(int n)
    // {
    //     backtrack(n, 0);
    //     return res;
    // }

    // // 用 i 变量来记录当前在决策树中的位置（步数）。
    // void backtrack(int n, int i)
    // {
    //     if (2 * n == i)
    //     {
    //         if (st.empty()) res.emplace_back(track);
    //         return;
    //     }

    //     // 1. 添加 '('。
    //     {
    //         track += '(';
    //         st.push('(');

    //         backtrack(n, 1 + i);

    //         st.pop();
    //         track.pop_back();
    //     }

    //     // 2. 添加 ')'。
    //     {
    //         track += ')';

    //         // 如果栈不为空且栈顶是 '('，表示有括号匹配，弹出，并在回溯撤销选择的位置恢复栈的状态。
    //         if (!st.empty() && '(' == st.top())
    //         {
    //             st.pop();

    //             backtrack(n, 1 + i);

    //             st.push('(');
    //         }
    //         // 如果栈为空或栈顶是 ')'，表示无括号匹配，正常压入即可。
    //         else
    //         {
    //             st.push(')');

    //             backtrack(n, 1 + i);

    //             st.pop();
    //         }

    //         track.pop_back();
    //     }
    // }


    // std::vector<std::string> res;

    // std::string track;

    // std::stack<char> st;


    // 解法 2：利用合法括号序列的数学性质。

    // XXX 合法括号序列的一个数学刻画：对任意前缀，左括号数都不少于右括号数；整个序列中左右括号数相等。两条合在一起，既必要也充分。因为可以维护 left 和 right 两个变量代表还可以使用的左右括号数，判断递归链条中 left 和 right 的大小关系，在递归出口的时候 0 == left && 0 == right 就能找到答案。

    std::vector<std::string> generateParenthesis(int n)
    {
        backtrack(n, n);
        return res;
    }

    void backtrack(int left, int right)
    {
        // 若左括号剩下的多，说明不合法。
        if (left > right) return;
        // 数量小于 0 肯定是不合法的，防止一直添加 left 直到小于 0。
        if (left < 0 || right < 0) return;
        // 当所有括号都恰好用完时，得到一个合法的括号组合。
        if (0 == left && 0 == right)
        {
            res.emplace_back(track);
            return;
        }

        // 1. 添加 '('。
        {
            track += '(';

            backtrack(left - 1, right);

            track.pop_back();
        }

        // 2. 添加 ')'。
        {
            track += ')';

            backtrack(left, right - 1);

            track.pop_back();
        }
    }


    std::vector<std::string> res;

    std::string track;
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// 3\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */
