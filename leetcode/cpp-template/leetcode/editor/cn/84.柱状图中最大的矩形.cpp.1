/*
 * @lc app=leetcode.cn id=84 lang=cpp
 * @lcpr version=30404
 *
 * [84] 柱状图中最大的矩形
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // XXX 以每根柱子为基准，将 heights[i] 作为矩形高度，分别向左和向右寻找最远能够延伸的位置。遇到第一个严格小于当前高度的柱子时，就无法继续延伸；这两个柱子是矩形的阻挡边界，本身不计入矩形宽度。因此，维护两个单调栈，分别记录每个元素左侧和右侧最近的严格更小元素下标。根据左右边界计算宽度，再乘以当前柱子的高度，就能得到以当前柱子为高度基准的最大矩形面积。遍历所有柱子，取最大面积即可。

    int largestRectangleArea(std::vector<int> &heights)
    {
        int n = heights.size(), res = 0;

        auto nextSmaller = calculateNextSmaller(heights);
        auto prevSmaller = calculatePreviousSmaller(heights);

        for (int i = 0; i < n; ++i) res = std::max(res, heights[i] * (nextSmaller[i] - prevSmaller[i] - 1));


        return res;
    }

    // 从右往左遍历，计算右侧最近的严格更小元素下标；不存在时使用 n 作为边界。
    std::vector<int> calculateNextSmaller(const std::vector<int> &heights)
    {
        int n = heights.size();
        std::vector<int> res(n, n);
        std::stack<int> st;

        for (int i = n - 1; i >= 0; --i)
        {
            while (!st.empty() && heights[i] <= heights[st.top()]) st.pop();

            res[i] = st.empty() ? n : st.top();

            st.push(i);
        }


        return res;
    }

    // 从左往右遍历，计算左侧最近的严格更小元素下标；不存在时使用 -1 作为边界。
    std::vector<int> calculatePreviousSmaller(const std::vector<int> &heights)
    {
        int n = heights.size();
        std::vector<int> res(n, -1);
        std::stack<int> st;

        for (int i = 0; i < n; ++i)
        {
            while (!st.empty() && heights[i] <= heights[st.top()]) st.pop();

            res[i] = st.empty() ? -1 : st.top();

            st.push(i);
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
// [2,1,5,6,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [2,4]\n
// @lcpr case=end

 */
