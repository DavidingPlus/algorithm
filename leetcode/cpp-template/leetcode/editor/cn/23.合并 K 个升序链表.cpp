/*
 * @lc app=leetcode.cn id=23 lang=cpp
 * @lcpr version=30404
 *
 * [23] 合并 K 个升序链表
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution
{

public:

    ListNode *mergeKLists(std::vector<ListNode *> &lists)
    {
        ListNode dummy(-1);

        // 优先性队列（小顶堆），保证每次队列弹出的元素都是最小的。初始情况先把所有链表的首元素压进来，然后取出的元素对应的链表压入下一个元素，直到某个链表为空，该链表结束，继续处理其他链表，最终排序完成。
        auto cmp = [](ListNode *lhs, ListNode *rhs)
        { return lhs->val > rhs->val; };

        std::priority_queue<ListNode *, std::vector<ListNode *>, decltype(cmp)> pq(cmp);

        for (auto &head : lists)
        {
            if (head) pq.push(head);
        }

        ListNode *p = &dummy;
        while (!pq.empty())
        {
            ListNode *node = pq.top(), *next = node->next;
            pq.pop();

            p->next = node;
            p = p->next;

            if (next) pq.push(next);
        }


        return dummy.next;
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
// [[1,4,5],[1,3,4],[2,6]]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

// @lcpr case=start
// [[]]\n
// @lcpr case=end

 */
