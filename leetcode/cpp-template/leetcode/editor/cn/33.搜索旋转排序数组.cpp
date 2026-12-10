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

    // 详细图见 33.png。
    // 本题目是一个数组被分为两部分，各自升序，左边的最小值大于右边的最大值。如果需要套用二分的框架的话，需要知道 mid 落在左边还是右边，然后才能和 target 比较，决定往哪边收缩。而落在左边和右边的分界点就是 nums[0]（或 nums[n - 1]，这里取 0。

    int search(std::vector<int> &nums, int target)
    {
        int left = 0, right = nums.size() - 1;

        while (left <= right)
        {
            int mid = left + (right - left >> 1);

            if (target == nums[mid]) return mid;

            // XXX
            if (nums[mid] >= nums[0])
            {
                // 如果 target 落在 num[left] 和 nums[mid] 之间，移动 right，反之移动 left。
                // C++ 不支持连续比较，只能用 && 符连接。
                (nums[left] <= target && target < nums[mid]) ? right = mid - 1 : left = 1 + mid;
            }
            else
            {
                // 如果 target 落在 num[mid] 和 nums[right] 之间，移动 left，反之移动 right。
                (nums[mid] < target && target <= nums[right]) ? left = 1 + mid : right = mid - 1;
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
