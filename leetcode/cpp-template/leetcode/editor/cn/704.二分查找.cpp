/*
 * @lc app=leetcode.cn id=704 lang=cpp
 *
 * [704] 二分查找
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"


// @lc code=start

class Solution
{

public:

    // 有序数组才能使用二分。
    int search(std::vector<int> &nums, int target)
    {
        // 固定一种区间，跟着 labuladong 的教程来，双端关闭的区间。
        int left = 0, right = nums.size() - 1;

        while (left <= right)
        {
            int mid = left + (right - left) / 2;

            if (target == nums[mid])
            {
                return mid;
            }
            else if (nums[mid] > target)
            {
                right = mid - 1;
            }
            else
            {
                left = mid + 1;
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
