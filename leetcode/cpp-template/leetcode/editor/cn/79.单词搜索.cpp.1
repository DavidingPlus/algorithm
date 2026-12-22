/*
 * @lc app=leetcode.cn id=79 lang=cpp
 * @lcpr version=30404
 *
 * [79] 单词搜索
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    bool exist(std::vector<std::vector<char>> &board, std::string word)
    {
        int m = board.size(), n = board[0].size();

        // 本题中 isVisited 会被回溯，因此在循环内或外部初始化不影响正确性。
        isVisited.assign(m, std::vector<bool>(n, false));

        // 每个位置都可能作为起始位置。
        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                dfs(board, i, j, word);

                if (flag) return true;
            }
        }


        return false;
    }

    // 以某个位置作为初始条件，进行 dfs。
    void dfs(const std::vector<std::vector<char>> &board, int i, int j, std::string_view word)
    {
        // flag 为 true 代表已经找到答案，直接返回。
        if (flag) return;
        // word 首字符和 board[i][j] 不匹配，代表当前路径不是答案，直接返回。
        if (board[i][j] != word.front()) return;
        // word 长度为 1 并且和 board[i][j] 匹配，代表已经找到答案，修改 flag 并返回。注意，不能通过 word 为空来判断是否匹配，对于 ["a"] "a" 用例，根本就不会走 dirs 分支，也就不会触发 word 为空的判断，但是这个用例应该返回 true。
        if (1 == word.size() && board[i][j] == word.front())
        {
            flag = true;
            return;
        }

        isVisited[i][j] = true;

        word.remove_prefix(1);
        for (auto &dir : dirs)
        {
            int x = i + dir[0], y = j + dir[1];

            if (x >= 0 && x < board.size() && y >= 0 && y < board[0].size() && !isVisited[x][y]) dfs(board, x, y, word);
        }

        // 本题目和岛屿系列不同的是，岛屿题里的 isVisited 表示格子已经整体处理过，因此不用回溯。本题目的语境中，它记录当前搜索路径，当前分支结束后要撤销标记，免得影响其他分支。
        isVisited[i][j] = false;
    }


    bool flag = false;

    std::vector<std::vector<bool>> isVisited;

    static constexpr int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"ABCCED"\n
// @lcpr case=end

// @lcpr case=start
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"SEE"\n
// @lcpr case=end

// @lcpr case=start
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"ABCB"\n
// @lcpr case=end

// @lcpr case=start
// [["a"]]\n"a"\n
// @lcpr case=end

 */
