/*
 * @lc app=leetcode.cn id=153 lang=cpp
 * @lcpr version=30404
 *
 * [153] 寻找旋转排序数组中的最小值
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 本题和 33 题的思路完全相同。

    int findMin(std::vector<int> &nums)
    {
        int left = 0, right = nums.size() - 1;

        while (left <= right)
        {
            int mid = left + (right - left >> 1);

            // 位于左侧。
            if (nums[mid] >= nums[0])
            {
                left = 1 + mid;
            }
            // 位于右侧。
            else
            {
                right = mid - 1;
            }
        }


        // 如果 nums 本身是有序的，left 会越界，特殊判断一下即可。参考用例 [11,13,15,17]。
        return left < nums.size() ? nums[left] : nums[0];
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
// [3,4,5,1,2]\n
// @lcpr case=end

// @lcpr case=start
// [4,5,6,7,0,1,2]\n
// @lcpr case=end

// @lcpr case=start
// [11,13,15,17]\n
// @lcpr case=end

 */
