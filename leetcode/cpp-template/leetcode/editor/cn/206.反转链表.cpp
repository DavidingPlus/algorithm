/*
 * @lc app=leetcode.cn id=206 lang=cpp
 * @lcpr version=30404
 *
 * [206] 反转链表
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

    // 解法 1：递归。
    // ListNode *reverseList(ListNode *head)
    // {
    //     if (!head || !head->next) return head;

    //     ListNode *newHead = reverseList(head->next);
    //     head->next->next = head;
    //     head->next = nullptr;


    //     return newHead;
    // }

    // 解法 2：迭代，头插法。
    ListNode *reverseList(ListNode *head)
    {
        // dummy 仅作为头插法的虚拟头节点，无需使用 new 在堆上分配内存。局部对象在函数返回时会自动销毁，无需手动 delete，避免因忘记释放虚拟头节点而造成内存泄漏。返回的是 dummy.next 指向的原链表节点，而不是 dummy 自身的地址，因此不会因 dummy 销毁而产生悬空指针。
        // 下面的头插也优先使用了原结点的原则，尽量不创建新对象。
        ListNode dummy(-1);

        for (ListNode *p = head; p;)
        {
            ListNode *next = p->next;

            p->next = dummy.next;
            dummy.next = p;

            p = next;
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
// [1,2,3,4,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */
