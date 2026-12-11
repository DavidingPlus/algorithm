/*
 * @lc app=leetcode.cn id=994 lang=cpp
 * @lcpr version=30404
 *
 * [994] 腐烂的橘子
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 标准 bfs 算法。

    int orangesRotting(std::vector<std::vector<int>> &grid)
    {
        int m = grid.size(), n = grid[0].size();

        // 压入所有腐烂的橘子，作为 bfs 起点。
        std::queue<std::pair<int, int>> q;
        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                if (2 == grid[i][j]) q.emplace(i, j);
            }
        }

        // 一轮一轮更新。
        int res = -1;
        while (!q.empty())
        {
            ++res;

            int sz = q.size();
            for (int i = 0; i < sz; ++i)
            {
                auto point = q.front();
                q.pop();

                grid[point.first][point.second] = 2;

                for (auto &dir : dirs)
                {
                    int x = point.first + dir[0], y = point.second + dir[1];

                    if (x >= 0 && x < m && y >= 0 && y < n && 1 == grid[x][y])
                    {
                        // 这一步同时起了 isVisited 的作用。
                        grid[x][y] = 2;

                        q.emplace(x, y);
                    }
                }
            }
        }

        // 腐烂完毕以后，检查是否还存在不受影响的新鲜橙子。
        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                if (1 == grid[i][j]) return -1;
            }
        }


        // 这里遇到 -1 可不是有新鲜橙子，而是像 [[0]] 这种用例，根本就没有腐烂橙子，此时返回 0。
        return -1 == res ? 0 : res;
    }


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
// [[2,1,1],[1,1,0],[0,1,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[2,1,1],[0,1,1],[1,0,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[0,2]]\n
// @lcpr case=end

// @lcpr case=start
// [[0]]\n
// @lcpr case=end

 */
