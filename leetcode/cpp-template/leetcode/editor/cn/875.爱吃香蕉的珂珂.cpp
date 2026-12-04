/*
 * @lc app=leetcode.cn id=875 lang=cpp
 *
 * [875] 爱吃香蕉的珂珂
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"


// @lc code=start

class Solution
{

public:

    int minEatingSpeed(std::vector<int> &piles, int h)
    {
        // 一个速度对应一个时间，时间是速度的递减函数，可以二分，需要找到就是小于等于目标值的最小下标。
        // 关于速度的初始条件，最小从 1 开始（肯定不能为 0，不然怎么吃），最大根据题目条件 h <= 1e9，取 1e9 + 1 即可。
        int left = 1, right = 1e9 + 1;

        while (left <= right)
        {
            int mid = left + (right - left) / 2;

            if (f(piles, mid) == h)
            {
                right = mid - 1;
            }
            else if (f(piles, mid) > h)
            {
                left = 1 + mid;
            }
            else
            {
                right = mid - 1;
            }
        }


        return left;
    }

    // XXX 如何抽象为二分查找问题。
    // 1. 一个自变量：这个题中就是最小速度。
    // 2. 一个因变量：这个题中就是吃掉香蕉的时间，显然是一个单调递减的函数。
    // 3. 目标值：f(x) == h，我们要查询最小的速度 k。

    // f 用 int 累加吃香蕉所需小时数。低速度下总和可能很大，超过 int 范围后会溢出，导致二分判断错。改用 long long 类型即可。
    long long f(const std::vector<int> &piles, long long k)
    {
        long long res = 0;
        for (auto &pile : piles) res += pile / k + (pile % k ? 1 : 0);
        return res;
    }
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}
