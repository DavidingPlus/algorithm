/*
 * @lc app=leetcode.cn id=1011 lang=cpp
 * @lcpr version=30404
 *
 * [1011] 在 D 天内送达包裹的能力
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    int shipWithinDays(std::vector<int> &weights, int days)
    {
        // 下界必须是 weights 中的最大值，上界可以很大。
        int left = *std::max_element(weights.begin(), weights.end()), right = 5 * 1e4 * 500 + 1;

        while (left <= right)
        {
            int mid = left + (right - left >> 1);

            if (f(weights, mid) == days)
            {
                right = mid - 1;
            }
            else if (f(weights, mid) > days)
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

    int f(const std::vector<int> &weights, int x)
    {
        // 设置初始值为 1，因为最后一躺肯定需要 1 天，但是这一天没法在循环内部处理。
        int days = 1, load = 0;

        for (int weight : weights)
        {
            if (load + weight > x)
            {
                ++days;
                load = weight;
            }
            else
            {
                load += weight;
            }
        }

        return days;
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
// [1,2,3,4,5,6,7,8,9,10]\n5\n
// @lcpr case=end

// @lcpr case=start
// [3,2,2,4,1,4]\n3\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,1,1]\n4\n
// @lcpr case=end

 */
