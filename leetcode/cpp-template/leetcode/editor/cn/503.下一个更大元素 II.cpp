/*
 * @lc app=leetcode.cn id=503 lang=cpp
 * @lcpr version=30404
 *
 * [503] 下一个更大元素 II
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{
public:

    std::vector<int> nextGreaterElements(std::vector<int> &nums)
    {
        int n = nums.size();

        // XXX 处理循环数组的思路：可以将原数组拼接一份在自己后面，将循环数组转化为普通数组。实际处理中不需要复制数组，通过 i % n 即可模拟拼接后的数组。由于从右往左遍历，后半段计算出的临时结果最终会被前半段考虑了循环关系的正确结果覆盖，因此可以直接使用 res[i % n]。

        std::vector<int> res(n);
        std::stack<int> st;

        for (int i = 2 * n - 1; i >= 0; --i)
        {
            while (!st.empty() && nums[i % n] >= st.top()) st.pop();

            res[i % n] = st.empty() ? -1 : st.top();

            st.push(nums[i % n]);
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
// [1,2,1]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,4,3]\n
// @lcpr case=end

 */
