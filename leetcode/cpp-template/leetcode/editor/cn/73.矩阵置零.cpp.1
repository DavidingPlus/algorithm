/*
 * @lc app=leetcode.cn id=73 lang=cpp
 * @lcpr version=30404
 *
 * [73] 矩阵置零
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 空间复杂度 O(m + n)：用两个长度分别为 m 和 n 的数组分别存储每行每列是否含 0。
    // 常量空间的优化策略是：用矩阵的第一行和第一列代替充当标记数组：matrix[i][0] == 0 表示第 i 行要清零，matrix[0][j] == 0 表示第 j 列要清零。这样就不用 hasZeroRow 和 hasZeroCol 两个数组了。要特别记录第一行、第一列原本是否有零，因为 matrix[0][0] 同时属于它们。可以单独用两个布尔变量存储。666，完全不是人。

    void setZeroes(std::vector<std::vector<int>> &matrix)
    {
        int m = matrix.size(), n = matrix[0].size();

        std::vector<bool> hasZeroRow(m, false), hasZeroCol(n, false);

        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                if (!hasZeroRow[i]) hasZeroRow[i] = (0 == matrix[i][j]) ? true : false;

                if (!hasZeroCol[j]) hasZeroCol[j] = (0 == matrix[i][j]) ? true : false;
            }
        }

        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                // 有一个为 true 就需要把当前位置置 0。
                if (hasZeroRow[i] || hasZeroCol[j]) matrix[i][j] = 0;
            }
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
// [[1,1,1],[1,0,1],[1,1,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[0,1,2,0],[3,4,5,2],[1,3,1,5]]\n
// @lcpr case=end

 */
