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
        used.assign(n, false);
        backtrack(n);
        return res;
    }


    void backtrack(int n)
    {
        if (n == path.size())
        {
            std::vector<std::string> candidate(n, std::string(n, '.'));
            for (int i = 0; i < n; ++i) candidate[i][path[i]] = 'Q';
            res.emplace_back(std::move(candidate));

            return;
        }

        for (int col = 0; col < n; ++col)
        {
            if (!isValid(path.size(), col)) continue;

            path.emplace_back(col);
            used[col] = true;

            backtrack(n);

            used[col] = false;
            path.pop_back();
        }
    }

    // 判断新插入的 [row, col] 皇后是否会遇到冲突。
    bool isValid(int row, int col)
    {
        // 行冲突在算法的思路中天然不会冲突，只需要判断列和对角线。
        // 列。
        if (used[col]) return false;

        // 对角线。因为行是依次递增的，该皇后的下方必然没有其他皇后，因此只需判断左上和右上方。
        // 左上方。
        for (int i = 1; row - i >= 0 && col - i >= 0; ++i)
        {
            if (col - i == path[row - i]) return false;
        }

        // 右上方。
        for (int i = 1; row - i >= 0 && col + i < used.size(); ++i)
        {
            if (col + i == path[row - i]) return false;
        }


        return true;
    }


    std::vector<std::vector<std::string>> res;

    // path[i] 代表第 i 行皇后所在的列。
    std::vector<int> path;

    // used[i] 代表第 i 列是否被使用。
    std::vector<bool> used;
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
