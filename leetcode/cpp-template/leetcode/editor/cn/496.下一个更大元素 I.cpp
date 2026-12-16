/*
 * @lc app=leetcode.cn id=496 lang=cpp
 * @lcpr version=30404
 *
 * [496] 下一个更大元素 I
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    std::vector<int> nextGreaterElement(std::vector<int> &nums1, std::vector<int> &nums2)
    {
        std::vector<int> res;

        // 获得 nums2 的下一个更大元素的集合。
        auto greater = calculateGreaterElement(nums2);

        for (auto &num1 : nums1) res.emplace_back(greater[num1]);


        return res;
    }

    // 直接照搬 0.单调栈模板 的板子。
    // 由于 nums1 是 nums2 的子集，且 nums2 中的元素互不相同，如果使用 vector 存储结果，主函数需要对 nums1 中的每个元素线性查找其在 nums2 中的位置，导致整体时间复杂度退化为 O(mn)。因此将返回值改为哈希表，直接存储元素值到下一个更大元素的映射，将单次查询的平均时间复杂度从 O(n) 降低至 O(1)，最终使整体平均时间复杂度降低至 O(m + n)。
    std::unordered_map<int, int> calculateGreaterElement(std::vector<int> &nums)
    {
        int n = nums.size();
        std::unordered_map<int, int> res;

        std::stack<int> st;
        for (int i = n - 1; i >= 0; --i)
        {
            while (!st.empty() && nums[i] >= st.top()) st.pop();

            res[nums[i]] = st.empty() ? -1 : st.top();

            st.push(nums[i]);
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
// [4,1,2]\n[1,3,4,2]\n
// @lcpr case=end

// @lcpr case=start
// [2,4]\n[1,2,3,4]\n
// @lcpr case=end

 */
