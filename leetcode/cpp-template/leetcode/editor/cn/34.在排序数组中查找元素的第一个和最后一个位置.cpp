/*
 * @lc app=leetcode.cn id=34 lang=cpp
 *
 * [34] 在排序数组中查找元素的第一个和最后一个位置
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"


// @lc code=start

class Solution
{

public:

    std::vector<int> searchRange(std::vector<int> &nums, int target) { return {leftBound(nums, target), rightBound(nums, target)}; }

    // 左边界，即代表不小于 target 的第一个元素。
    int leftBound(const std::vector<int> &nums, int target)
    {
        int left = 0, right = nums.size() - 1;

        while (left <= right)
        {
            int mid = left + (right - left) / 2;

            // 考虑边界情况，来判断相等时的代码该怎么写。
            // 1. 当 mid 位于一群 target 中时，答案在 mid 左侧，因此 right 左移。
            // 2. 数组中只有一个 target 的时候，下一步 right 左移，如果需要返回正确的值，应该返回 left。
            if (target == nums[mid])
            {
                right = mid - 1;
            }
            else if (nums[mid] > target)
            {
                right = mid - 1;
            }
            else
            {
                left = 1 + mid;
            }
        }


        // 注意题目要求的返回，这里需要检验一下是否越界并且 target 是否存在于数组中。
        return left < nums.size() && target == nums[left] ? left : -1;
    }

    int rightBound(const std::vector<int> &nums, int target)
    {
        int left = 0, right = nums.size() - 1;

        while (left <= right)
        {
            int mid = left + (right - left) / 2;

            if (target == nums[mid])
            {
                left = 1 + mid;
            }
            else if (nums[mid] > target)
            {
                right = mid - 1;
            }
            else
            {
                left = 1 + mid;
            }
        }


        return right >= 0 && target == nums[right] ? right : -1;
    }
};

// @lc code=end


int main()
{
    std::vector<int> nums{1, 2, 3, 4, 5};

    auto vec = std::vector<int>(std::next(nums.begin(), 1), std::next(nums.begin(), 3));

    std::cout << vec.size() << std::endl;      // 2
    for (auto &e : vec) std::cout << e << ' '; // 2 3
    std::cout << std::endl;
}
