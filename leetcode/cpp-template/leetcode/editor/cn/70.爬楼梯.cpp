/*
 * @lc app=leetcode.cn id=70 lang=cpp
 * @lcpr version=30404
 *
 * [70] 爬楼梯
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 经典 fibo。两种方法，第一种是递归 + memo 备忘录，第二种是线性 dp，因为这道题太简单，只写 dp 了。
    int climbStairs(int n)
    {
        std::vector<int> dp(1 + n);
        dp[0] = 1, dp[1] = 1;

        for (int i = 2; i <= n; ++i) dp[i] = dp[i - 1] + dp[i - 2];


        return dp[n];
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
// 2\n
// @lcpr case=end

// @lcpr case=start
// 3\n
// @lcpr case=end

 */
