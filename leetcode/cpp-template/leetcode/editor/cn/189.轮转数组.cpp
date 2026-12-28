/*
 * @lc app=leetcode.cn id=189 lang=cpp
 * @lcpr version=30404
 *
 * [189] 轮转数组
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    void rotate(std::vector<int> &nums, int k)
    {
        int n = nums.size();

        // 处理循环的情况，k 只取余数。
        k = k % n;
        if (0 == k) return;

        // 先整体反转，再从 k 位置分开，两边分别反转。
        reverse(nums, 0, n - 1);
        reverse(nums, 0, k - 1);
        reverse(nums, k, n - 1);
    }

    void reverse(std::vector<int> &nums, int left, int right)
    {
        for (; left < right; ++left, --right) std::swap(nums[left], nums[right]);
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
// [1,2,3,4,5,6,7]\n3\n
// @lcpr case=end

// @lcpr case=start
// [-1,-100,3,99]\n2\n
// @lcpr case=end

 */
