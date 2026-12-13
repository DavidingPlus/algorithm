/*
 * @lc app=leetcode.cn id=78 lang=cpp
 * @lcpr version=30404
 *
 * [78] 子集
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    std::vector<std::vector<int>> subsets(std::vector<int> &nums)
    {
        backtrack(nums, 0);
        return res;
    }

    void backtrack(const std::vector<int> &nums, int start)
    {
        // 进入某个结点时，当前 track 存储的就是 res 的一个值。
        res.emplace_back(track);

        // 本题的决策树构建方法是，从 0 元素子集到 1 元素子集，到 2 元素子集，每一步增加一个数字，最终得到完成的子集。比如 [] -> [1] [2] [3]。由于子集不区分元素顺序，为了避免重复，只按下标递增地选择，例如 [1] [2] [3] -> [1,2] [1, 3] [2, 3]。最后，每个子集都能按原数组下标递增生成，同时不会把同一子集按不同顺序重复生成。
        // 在 backtrack 函数参数上增加 start 表示这一层可以选择的最小下标。

        for (int i = start; i < nums.size(); ++i)
        {
            track.emplace_back(nums[i]);

            // 选了下标 i 后，只从 i 之后继续选，保证后续选择仍按下标递增，并且不会生成重复子集。
            backtrack(nums, 1 + i);

            track.pop_back();
        }
    }


    std::vector<std::vector<int>> res;

    std::vector<int> track;
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [0]\n
// @lcpr case=end

 */
