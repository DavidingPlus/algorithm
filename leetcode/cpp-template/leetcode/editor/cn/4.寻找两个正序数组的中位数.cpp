/*
 * @lc app=leetcode.cn id=4 lang=cpp
 * @lcpr version=30404
 *
 * [4] 寻找两个正序数组的中位数
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // XXX 好题！！！思路见 ./4.寻找两个正序数组的中位数.md。

    double findMedianSortedArrays(std::vector<int> &nums1, std::vector<int> &nums2)
    {
        int total = nums1.size() + nums2.size();

        if (total & 1)
        {
            return findKth(nums1, 0, nums2, 0, total / 2 + 1);
        }
        else
        {
            return static_cast<double>(findKth(nums1, 0, nums2, 0, total / 2) + findKth(nums1, 0, nums2, 0, total / 2 + 1)) / 2.0;
        }
    }

    int findKth(const std::vector<int> &nums1, int i, const std::vector<int> &nums2, int j, int k)
    {
        int m = nums1.size() - i, n = nums2.size() - j;

        // 保证第一个数组的剩余长度不大于第二个数组。这样只需要考虑第一个数组的剩余长度是否足够 k/2，并且能够保证后续计算出的 q = k - p 不会超过第二个数组的剩余长度。
        if (m > n) return findKth(nums2, j, nums1, i, k);

        // 某方的数组为空，由于上面做了限制，这里只可能是 m 为 0。
        if (0 == m) return nums2[j + k - 1];

        // k 为 1。
        if (1 == k) return std::min(nums1[i], nums2[j]);

        int p = std::min(m, k / 2), q = k - p;

        if (nums1[i + p - 1] < nums2[j + q - 1])
        {
            return findKth(nums1, i + p, nums2, j, k - p);
        }
        else
        {
            return findKth(nums1, i, nums2, j + q, k - q);
        }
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
// [1,3]\n[2]\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n[3,4]\n
// @lcpr case=end

 */
