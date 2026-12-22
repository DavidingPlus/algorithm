/*
 * @lc app=leetcode.cn id=394 lang=cpp
 * @lcpr version=30404
 *
 * [394] 字符串解码
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 使用 std::string 模拟栈。遇到右括号时，将最近一组括号及其重复次数替换为解码后的字符串。由于内层括号总是先于外层括号完成解码，因此能够自然地处理嵌套情况。遍历结束后，栈中剩余的字符串即为最终答案。
    std::string decodeString(std::string s)
    {
        std::string st;

        for (auto &ch : s)
        {
            if (']' != ch)
            {
                st.push_back(ch);
            }
            else
            {
                // 1. 弹出字符，直到遇到 [，得到待重复的字符串。
                std::string str;

                while ('[' != st.back())
                {
                    str.push_back(st.back());
                    st.pop_back();
                }

                std::reverse(str.begin(), str.end());

                // 2. 弹出 [，继续弹出前面连续的数字，得到重复次数。
                st.pop_back();

                std::string numStr;

                while (!st.empty() && st.back() >= '0' && st.back() <= '9')
                {
                    numStr.push_back(st.back());
                    st.pop_back();
                }

                std::reverse(numStr.begin(), numStr.end());

                // 3. 将解码后的字符串重新入栈。
                int num = std::stoi(numStr);
                for (int i = 0; i < num; ++i) st += str;
            }
        }

        return st;
    }
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here

    std::cout << solution.decodeString("3[a]2[bc]") << std::endl;
}


/*
// @lcpr case=start
// "3[a]2[bc]"\n
// @lcpr case=end

// @lcpr case=start
// "3[a2[c]]"\n
// @lcpr case=end

// @lcpr case=start
// "2[abc]3[cd]ef"\n
// @lcpr case=end

 */
