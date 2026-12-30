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

        isVisited.assign(m, std::vector<bool>(n, false));

        // 从每一个字符开始 dfs。
        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                if (!flag) dfs(board, word, i, j);
                if (flag) return true;
            }
        }


        return false;
    }

    // dfs 函数从坐标 (i, j) 开始匹配 word 所表示的剩余字符串，当前坐标尚未匹配。
    void dfs(const std::vector<std::vector<char>> &board, std::string_view word, int i, int j)
    {
        // word 为空，说明此前的递归已经匹配完所有字符，此时不再需要访问当前坐标，直接返回成功。这个判断必须放在坐标合法性、访问状态和字符匹配的检查之前。
        if (0 == word.size())
        {
            flag = true;
            return;
        }

        // 匹配当前字符后，递归时直接尝试四个方向，将坐标合法性的判断统一交给下一层 dfs。如果在调用递归前检查相邻坐标，最后一个字符匹配成功时可能没有任何合法的相邻位置，导致无法进入 word 为空的递归出口。例如 board = [["a"]]、word = "a"，匹配 a 后即已完成搜索，即使下一层的坐标越界，也应该直接返回成功。因此允许非法坐标作为递归参数，但绝不允许通过非法坐标访问矩阵。
        // 当 word 非空时，坐标越界、节点已访问、字符不匹配，任一条件成立均说明当前分支无法继续搜索。利用 || 的短路求值，先检查坐标，再访问 isVisited 和 board，避免越界；此前已判断 word 非空，因此可以安全调用 front()。
        if (i < 0 || i >= board.size() ||
            j < 0 || j >= board[0].size() ||
            isVisited[i][j] ||
            board[i][j] != word.front())
        {
            return;
        }

        // 当前字符匹配成功，将当前节点标记为已访问，保证同一条搜索路径不会重复使用同一节点。
        isVisited[i][j] = true;

        // std::string_view 仅保存对原字符串的非拥有视图，substr(1) 只需调整视图的起始位置和长度，时间复杂度为 O(1)。递归过程中无需复制剩余字符串或进行动态内存分配，exist 中的原字符串在整个搜索过程中始终有效。
        for (auto &dir : dirs)
        {
            if (!flag) dfs(board, word.substr(1), i + dir[0], j + dir[1]);
        }

        // 回溯，恢复访问状态，即使已经搜索成功也进行恢复，使该节点可以供其他搜索路径使用。
        isVisited[i][j] = false;
    }


    bool flag = false;

    std::vector<std::vector<bool>> isVisited;

    static constexpr int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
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

 */
