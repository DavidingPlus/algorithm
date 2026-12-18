/*
 * @lc app=leetcode.cn id=287 lang=cpp
 * @lcpr version=30404
 *
 * [287] 寻找重复数
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 解法 1：值域二分。
    // 正常情况下，n 个互不相同且取值范围为 [1, n] 的数字，与这个值域中的每个整数恰好一一对应。但本题有 n + 1 个数字，取值范围仍是 [1, n]，根据抽屉原理，必然存在重复数字，并且题目保证只有一个数字重复（可能重复多次）。因此可以从值域的角度入手，尝试将 [1, n] 一分为二，通过统计两个区间的数字数量来判断重复数字所在的区间。
    // 设 count 为整个数组中小于等于 mid 的元素数量。如果 count > mid，说明仅有 mid 种可能取值的 [1, mid] 中却有超过 mid 个元素，例如 [1, 2, 2]，因此重复数字一定落在 [1, mid] 中。反之，如果 count <= mid，那么 (mid, n] 中至少有 n + 1 - mid 个元素，而该区间只有 n - mid 种可能取值，因此重复数字一定落在 [mid + 1, n] 中。
    // 这样就可以通过 left 和 right 维护重复数字可能所在的值域，不断二分缩小范围。注意二分的是值域而不是数组下标，每次遍历整个数组统计 count 即可，无须对数组排序或修改。
    int findDuplicate(std::vector<int> &nums)
    {
        int n = nums.size() - 1, left = 1, right = n;

        // 根据题目的描述，最后一定会落到重复数字的区间，例如 [2, 2] mid 为 2。这时候返回答案，因此本题目的 while 判断比较特殊，虽然是闭区间，但是用的是小于符号，这也和下面 right = mid 有影响，否则可能死循环。
        while (left < right)
        {
            int mid = left + ((right - left) >> 1), count = f(nums, mid);

            if (count == mid)
            {
                left = 1 + mid;
            }
            else if (count > mid)
            {
                // right 仍有可能为答案，例如 [1, 2, 2] mid 为 2 的情况。
                right = mid;
            }
            else
            {
                left = 1 + mid;
            }
        }


        return right;
    }

    int f(const std::vector<int> &nums, int mid)
    {
        int res = 0;
        for (auto &num : nums)
        {
            if (num <= mid) ++res;
        }


        return res;
    }


    // 解法 2：转化为环形链表，使用快慢指针寻找环入口。
    // 本题数组长度为 n + 1，下标范围为 [0, n]，而元素的取值范围为 [1, n]。观察这两个范围，发现每个元素的值恰好都可以作为合法下标。因此可以改变遍历数组的方式，将下标 i 视为链表节点，将 nums[i] 视为其 next 指针，通过 i = nums[i] 访问下一个节点。
    // 如果数组只有 n 个元素，例如 [1, 2, 3, 4, 5, 6, 7]，按照上述方式从下标 0 出发，最终会访问到不存在的下标 7。但本题多出来的一个位置保证了每次跳转都不会越界。由于每个节点都有合法的后继，而节点数量有限，因此不断跳转必然会访问到之前访问过的节点，从而形成环。
    // 由于元素的取值范围不包含 0，没有任何节点会指向下标 0，因此可以将下标 0 视为 dummyHead，其 next 为 nums[0]。从 0 出发一定在环外，并且最终会进入环。
    // 环入口至少存在两个不同的前驱节点，一个来自环外，一个来自环内。映射回数组，这意味着存在两个不同的下标 i 和 j，使得 nums[i] == nums[j]，即环入口对应的下标正是重复数字。由于题目保证只有一个数字重复，因此问题就转化为了寻找环形链表的环入口（LeetCode 142）。
    // 先让快慢指针分别以两步和一步的速度从 dummyHead 出发，直到它们在环内相遇。再将其中任意一个指针重置为 0，两个指针以相同速度继续前进，再次相遇的位置就是环入口，也就是所求的重复数字。
    // int findDuplicate(std::vector<int> &nums)
    // {
    //     int fast = 0, slow = 0;

    //     while (true)
    //     {
    //         fast = nums[nums[fast]], slow = nums[slow];

    //         if (fast == slow) break;
    //     }

    //     slow = 0;
    //     while (fast != slow) fast = nums[fast], slow = nums[slow];


    //     return fast;
    // }
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// [1,3,4,2,2]\n
// @lcpr case=end

// @lcpr case=start
// [3,1,3,4,2]\n
// @lcpr case=end

// @lcpr case=start
// [3,3,3,3,3]\n
// @lcpr case=end

 */
