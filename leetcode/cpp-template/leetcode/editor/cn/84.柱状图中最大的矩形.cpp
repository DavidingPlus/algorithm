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

    int largestRectangleArea(std::vector<int> &heights)
    {
        int n = heights.size(), res = heights[0];

        // 每个柱子都是一个矩形，底为 1，高为自己的高度。很容易想到可以让这个柱子的底往左右延申，来尽可能勾勒出更大的矩形面积。当向左或向右遇到第一个小于该柱子高度的元素的时候就停下，这时候左右边界就出来了。从该柱子出发的最大矩形就确定了。柱状图中所有的矩形都可以这样构造出来，取最大值即可。
        // 既然需要找下一个更小的元素，自然需要用单调栈。

        auto nexts = calculateNextSmaller(heights), prevs = calculatePrevSmaller(heights);

        for (int i = 0; i < n; ++i) res = std::max(res, heights[i] * (nexts[i] - prevs[i] - 1));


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

            if (!st.empty()) res[i] = st.top();

            st.push(i);
        }


        return res;
    }

    // 从左往右遍历，计算左侧最近的严格更小元素下标；不存在时使用 -1 作为边界。
    std::vector<int> calculatePrevSmaller(const std::vector<int> &heights)
    {
        int n = heights.size();

        std::vector<int> res(n, -1);
        std::stack<int> st;

        for (int i = 0; i < n; ++i)
        {
            while (!st.empty() && heights[i] <= heights[st.top()]) st.pop();

            if (!st.empty()) res[i] = st.top();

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
