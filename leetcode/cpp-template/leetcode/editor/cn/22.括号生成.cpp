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

    // 解法 1：用栈记录括号匹配性质。

    // std::vector<std::string> generateParenthesis(int n)
    // {
    //     backtrack(n);
    //     return res;
    // }

    // void backtrack(int n)
    // {
    //     // 最多 n 个 '(' 和 ')'。
    //     if (2 * n == track.size())
    //     {
    //         if (st.empty()) res.emplace_back(track);
    //         return;
    //     }

    //     // 添加一个 '('。
    //     {
    //         track.push_back('(');
    //         st.push_back('(');

    //         backtrack(n);

    //         st.pop_back();
    //         track.pop_back();
    //     }

    //     // 添加一个 ')'。
    //     {
    //         track.push_back(')');

    //         if (!st.empty() && '(' == st.back())
    //         {
    //             st.pop_back();

    //             backtrack(n);

    //             st.push_back('(');
    //         }
    //         else
    //         {
    //             st.push_back(')');

    //             backtrack(n);

    //             st.pop_back();
    //         }

    //         track.pop_back();
    //     }
    // }


    // std::vector<std::string> res;

    // std::string track;

    // // 用 std::string 模拟栈。
    // std::string st;


    // XXX 解法 2：利用括号匹配的数学性质进行回溯剪枝。
    // 对于只包含 '(' 和 ')' 的字符串，合法括号序列需要满足两个充要条件：
    // 1. 整个字符串中，左括号和右括号的数量相等。
    // 2. 对于从下标 0 开始的任意前缀，左括号的数量都必须大于或等于右括号的数量。
    // 右括号只能与其左侧尚未匹配的左括号配对。若某个前缀中的右括号已经多于左括号，后续即使再添加左括号，也无法修复这个已经不合法的前缀。反之，若每个前缀都满足条件 2，每个右括号都能找到对应的左括号，再由条件 1 保证最终没有剩余的左括号。因此，不需要像解法 1 那样使用栈枚举并判断完整字符串，而是可以在回溯过程中直接维护上述数学约束，一旦违反约束，立即剪掉整个分支。

    std::vector<std::string> generateParenthesis(int n)
    {
        backtrack(n, n);
        return res;
    }

    // left 和 right 分别表示剩余可用的左括号和右括号数量，初始值均为 n。
    void backtrack(int left, int right)
    {
        // 剪枝 1：左括号和右括号各最多使用 n 次，因此必须满足：n - left <= n 且 n - right <= n，即 left >= 0 且 right >= 0。若剩余数量小于 0，说明对应的括号数量已经超限，当前分支不可能产生合法答案。
        if (left < 0 || right < 0) return;
        // 剪枝 2：任意前缀中，已使用的左括号数量必须大于或等于已使用的右括号数量。即 n - left >= n - right，消去 n 后得到 left <= right。若 left > right，说明已使用的右括号多于左括号，当前前缀已经无法合法匹配。由于后续添加字符无法改变这个前缀，因此可以直接剪掉整个分支。
        if (left > right) return;
        // 递归终止：当 left 和 right 均为 0 时，左右括号恰好各使用了 n 次，满足条件 1。由于每一层递归都进行了剪枝，当前路径的所有前缀也满足条件 2。两个数学条件同时成立，因此 track 必然是合法的括号序列，无须再次检查匹配情况。
        if (0 == left && 0 == right)
        {
            res.emplace_back(track);
            return;
        }

        // 尝试添加一个 '('。
        {
            track.push_back('(');

            backtrack(left - 1, right);

            track.pop_back();
        }

        // 尝试添加一个 ')'。
        {
            track.push_back(')');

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
