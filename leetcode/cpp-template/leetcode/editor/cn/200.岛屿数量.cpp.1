/*
 * @lc app=leetcode.cn id=200 lang=cpp
 *
 * [200] 岛屿数量
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"


// @lc code=start

class Solution
{

public:

    int numIslands(std::vector<std::vector<char>> &grid)
    {
        int m = grid.size(), n = grid[0].size();

        isVisited.resize(m, std::vector<bool>(n, false));

        int res = 0;

        // 外层遍历每个格子，每次从 depth = 0 开始调用 DFS；递归调用传 depth + 1，这样只有每次新 DFS 遇到的岛屿起点会计数。
        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                if ('1' == grid[i][j] && !isVisited[i][j])
                {
                    ++res;

                    // dfs(grid, i, j);
                    bfs(grid, i, j);
                }
            }
        }


        return res;
    }

    void dfs(const std::vector<std::vector<char>> &grid, int i, int j)
    {
        isVisited[i][j] = true;

        for (auto &dir : dirs)
        {
            int x = i + dir[0], y = j + dir[1];

            if (x >= 0 && x < grid.size() && y >= 0 && y < grid[0].size() && '1' == grid[x][y] && !isVisited[x][y]) dfs(grid, x, y);
        }
    }

    void bfs(const std::vector<std::vector<char>> &grid, int i, int j)
    {
        std::queue<std::pair<int, int>> q;
        isVisited[i][j] = true;
        q.emplace(i, j);

        while (!q.empty())
        {
            auto point = q.front();
            q.pop();


            for (auto &dir : dirs)
            {
                int x = point.first + dir[0], y = point.second + dir[1];

                if (x >= 0 && x < grid.size() && y >= 0 && y < grid[0].size() && '1' == grid[x][y] && !isVisited[x][y])
                {
                    // 应该在入队时立刻标记，保证每个陆地格子只入队一次，否则会超时。
                    isVisited[x][y] = true;
                    q.emplace(x, y);
                }
            }
        }
    }


    std::vector<std::vector<bool>> isVisited;

    static constexpr int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}
