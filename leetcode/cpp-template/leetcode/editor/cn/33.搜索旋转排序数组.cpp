/*
 * @lc app=leetcode.cn id=33 lang=cpp
 * @lcpr version=30404
 *
 * [33] 搜索旋转排序数组
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    int search(std::vector<int> &nums, int target)
    {
        // 原数组严格递增，旋转后最多分成两个各自递增的区间，且左侧区间的所有元素都大于右侧区间的元素。因此，若 target 存在，可以先通过 target 与 nums[0] 的大小关系确定它所属的区间，再决定二分方向。
        int left = 0, right = nums.size() - 1;

        while (left <= right)
        {
            int mid = left + ((right - left) >> 1);

            if (target == nums[mid]) return mid;

            if (target >= nums[0])
            {
                // 假设 target 存在且处于左侧区间，考察什么情况下才需要向右搜索：
                // 只有 mid 位于左侧区间且 nums[mid] < target，此时区间内递增，目标才可能位于 mid 右侧。
                // 最初只考虑 target > nums[mid]，试图用数值大小约束 mid 位于目标左侧。但右侧区间的元素也全部小于 target，故还必须用 nums[mid] >= nums[0] 约束 mid 的区间归属。
                // 其余两种情况（同区间内 nums[mid] > target，或 mid 位于右侧区间）均向左搜索。
                target > nums[mid] && nums[mid] >= nums[0] ? left = 1 + mid : right = mid - 1;
            }
            else
            {
                // 同理。
                target < nums[mid] && nums[mid] <= nums[nums.size() - 1] ? right = mid - 1 : left = 1 + mid;
            }
        }


        return -1;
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
// [4,5,6,7,0,1,2]\n0\n
// @lcpr case=end

// @lcpr case=start
// [4,5,6,7,0,1,2]\n3\n
// @lcpr case=end

// @lcpr case=start
// [1]\n0\n
// @lcpr case=end

 */
