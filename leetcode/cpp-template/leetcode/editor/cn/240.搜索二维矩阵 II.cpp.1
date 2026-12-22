/*
 * @lc app=leetcode.cn id=240 lang=cpp
 * @lcpr version=30404
 *
 * [240] 搜索二维矩阵 II
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 解法 1：时间复杂度 O(m+n)，空间复杂度 O(1)。
    // XXX 对于某个点的值 n 来讲，如果 n > target，那么包括该点在内的右边和下边的所有点都不可能是目标，应该考虑其他范围。如果 n < target 同理。因此从一维二分的角度考虑一下，对某个点而言，我们需要想办法根据他和 target 的值的大小关系来决定是往哪个方向走。但位于 target 四个方位的点，需要移动的方向的考虑也不一样。比如示例 1 的 target 是 5，1 既可以向右，也可以向下。18 因为已经位于 5 下边了，不能往右，只能往上。我们在实际操作的过程中，需要尽量避免取到 1 这种点。那不妨从 18 作为初始值开始，这样每一步的移动语义都是明确的，如果最后能移动到 target 的位置，就没问题，否则就找不到。

    bool searchMatrix(std::vector<std::vector<int>> &matrix, int target)
    {
        int m = matrix.size(), n = matrix[0].size();
        int i = m - 1, j = 0;

        while (i >= 0 && j < n)
        {
            if (target == matrix[i][j]) return true;

            matrix[i][j] > target ? --i : ++j;
        }


        return false;
    }


    // 解法 2：时间复杂度 O(nlogm)：对每一行使用二分。

    // bool searchMatrix(std::vector<std::vector<int>> &matrix, int target)
    // {
    //     for (auto &row : matrix)
    //     {
    //         // 如果 target 小于首元素，那就没必要查了。后面的都为 false。
    //         if (target < row[0]) return false;

    //         if (binarySearch(row, target)) return true;
    //     }


    //     return false;
    // }

    // bool binarySearch(const std::vector<int> &vec, int target)
    // {
    //     int left = 0, right = vec.size() - 1;

    //     while (left <= right)
    //     {
    //         int mid = left + (right - left >> 1);

    //         if (vec[mid] == target)
    //         {
    //             return true;
    //         }
    //         else if (vec[mid] > target)
    //         {
    //             right = mid - 1;
    //         }
    //         else
    //         {
    //             left = 1 + mid;
    //         }
    //     }


    //     return false;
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
// [[1,4,7,11,15],[2,5,8,12,19],[3,6,9,16,22],[10,13,14,17,24],[18,21,23,26,30]]\n5\n
// @lcpr case=end

// @lcpr case=start
// [[1,4,7,11,15],[2,5,8,12,19],[3,6,9,16,22],[10,13,14,17,24],[18,21,23,26,30]]\n20\n
// @lcpr case=end

 */
