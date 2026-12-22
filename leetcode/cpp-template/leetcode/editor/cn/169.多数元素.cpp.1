/*
 * @lc app=leetcode.cn id=169 lang=cpp
 * @lcpr version=30404
 *
 * [169] 多数元素
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 最基本的思路是使用哈希表统计元素出现的次数，但是无法满足 O(1) 空间复杂度的要求。
    // 这里使用摩尔投票算法，核心性质是：由于多数元素的出现次数超过数组长度的一半，因此每次将两个不同的元素成对抵消，都不会改变剩余数组的多数元素。
    // 从左往右遍历数组，使用 res 记录当前候选元素，count 记录候选元素经过抵消后的剩余数量。如果当前元素与候选元素相同，则 count 加 1，否则将两者抵消，count 减 1。当 count 为 0 时，说明当前处理的区间内所有元素均已成对抵消，该区间不存在多数元素。舍弃这个区间不会改变剩余区间的多数元素，因此可以从下一个元素开始重新选择候选元素。
    // 由于题目保证多数元素一定存在，因此遍历结束后，剩余的候选元素 res 就是多数元素。时间复杂度 O(n)，空间复杂度 O(1)。

    int majorityElement(std::vector<int> &nums)
    {
        int res = 0, count = 0;

        for (int i = 0; i < nums.size(); ++i)
        {
            if (0 == count)
            {
                res = nums[i];
                ++count;
            }
            else
            {
                res == nums[i] ? ++count : --count;
            }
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
// [3,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [2,2,1,1,1,2,2]\n
// @lcpr case=end

 */
