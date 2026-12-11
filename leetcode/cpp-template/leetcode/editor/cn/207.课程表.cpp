/*
 * @lc app=leetcode.cn id=207 lang=cpp
 * @lcpr version=30404
 *
 * [207] 课程表
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    // 去寻找邻接表里面有没有环。
    bool canFinish(int numCourses, std::vector<std::vector<int>> &prerequisites)
    {
        auto graph = buildGraph(numCourses, prerequisites);

        // 从每个结点开始，遍历所有可能的路径，看是否存在环。
        for (int i = 0; i < numCourses; ++i)
        {
            isVisited.resize(graph.size(), false);
            path.resize(graph.size(), false);

            dfs(graph, i);
        }


        return !flag;
    }

    void dfs(const std::vector<std::list<int>> &graph, int node)
    {
        // 遇到环。
        if (path[node])
        {
            flag = true;
            return;
        }

        // 已经访问过。
        if (isVisited[node]) return;

        isVisited[node] = true;
        path[node] = true;

        for (auto &next : graph[node]) dfs(graph, next);

        path[node] = false;
    }

    // 邻接表。
    std::vector<std::list<int>> buildGraph(int numCourses, std::vector<std::vector<int>> &prerequisites)
    {
        std::vector<std::list<int>> res(numCourses);

        for (auto &edge : prerequisites) res[edge[1]].emplace_back(edge[0]);


        return res;
    }


    std::vector<bool> isVisited;

    // 因为需要判断是否存在环，需要维护遍历路径上的所有结点，前序遍历的位置改为 true，后序出去的时候改为 false。
    std::vector<bool> path;

    bool flag = false;
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
}


/*
// @lcpr case=start
// 2\n[[1,0]]\n
// @lcpr case=end

// @lcpr case=start
// 2\n[[1,0],[0,1]]\n
// @lcpr case=end

 */
