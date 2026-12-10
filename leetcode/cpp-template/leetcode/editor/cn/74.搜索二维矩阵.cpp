/*
 * @lc app=leetcode.cn id=74 lang=cpp
 *
 * [74] 搜索二维矩阵
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"


// @lc code=start

class Solution
{

public:

    // 通过一维坐标访问二维坐标的数组。

    bool searchMatrix(std::vector<std::vector<int>> &matrix, int target)
    {
        int left = 0, right = matrix.size() * matrix[0].size() - 1;

        while (left <= right)
        {
            int mid = left + (right - left >> 1), val = at(matrix, mid);

            if (val == target)
            {
                return true;
            }
            else if (val > target)
            {
                right = mid - 1;
            }
            else
            {
                left = 1 + mid;
            }
        }


        return false;
    }

    int at(const std::vector<std::vector<int>> &matrix, int index) { return matrix[index / matrix[0].size()][index % matrix[0].size()]; }
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}
