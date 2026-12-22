/*
 * @lc app=leetcode.cn id=51 lang=cpp
 * @lcpr version=30404
 *
 * [51] N 皇后
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    std::vector<std::vector<std::string>> solveNQueens(int n)
    {
        res.clear();
        path.clear();
        used.assign(n, false);
        diff.assign(2 * n - 1, false);
        sum.assign(2 * n - 1, false);

        backtrack(n);
        return res;
    }


    void backtrack(int n)
    {
        int row = static_cast<int>(path.size());
        if (n == row)
        {
            std::vector<std::string> candidate(n, std::string(n, '.'));
            for (int i = 0; i < n; ++i) candidate[i][path[i]] = 'Q';
            res.emplace_back(std::move(candidate));

            return;
        }

        for (int col = 0; col < n; ++col)
        {
            if (!isValid(row, col)) continue;

            path.emplace_back(col);
            used[col] = true;
            diff[row - col + n - 1] = true;
            sum[row + col] = true;

            backtrack(n);

            sum[row + col] = false;
            diff[row - col + n - 1] = false;
            used[col] = false;
            path.pop_back();
        }
    }

    // 判断新插入的 [row, col] 皇后是否会遇到冲突。行冲突在算法的思路中天然不会冲突，只需要判断列和对角线。
    bool isValid(int row, int col)
    {
        // 列。
        if (used[col]) return false;

        // 对角线。
        if (diff[row - col + static_cast<int>(used.size()) - 1] || sum[row + col]) return false;


        return true;
    }


    std::vector<std::vector<std::string>> res;

    // path[i] 代表第 i 行皇后所在的列。
    std::vector<int> path;

    // used[i] 代表第 i 列是否被使用。
    std::vector<bool> used;

    // 左上到右下方向：同一条对角线上的 row - col 相同。差值范围为 [-(n - 1), n - 1]，统一加上 n - 1 作为下标。diff[row - col + n - 1] 表示该对角线是否已被占用，数组长度为 2 * n - 1。
    std::vector<bool> diff;

    // 右上到左下方向：同一条对角线上的 row + col 相同。和的范围为 [0, 2 * n - 2]，可以直接作为下标。sum[row + col] 表示该对角线是否已被占用，数组长度为 2 * n - 1。
    std::vector<bool> sum;
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// 4\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */
