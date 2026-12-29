/*
 * @lc app=leetcode.cn id=146 lang=cpp
 * @lcpr version=30404
 *
 * [146] LRU 缓存
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class LRUCache
{

public:

    LRUCache(int capacity) : m_capacity(capacity) {}

    int get(int key)
    {
        // 已存在 key。
        if (m_um.count(key))
        {
            // int value = m_um[key].second;

            // m_l.erase(m_um[key].first);
            // m_l.emplace_front(key);
            // m_um[key].first = m_l.begin();

            // std::list::splice() 是一个专门用于移动链表节点的函数。只调整链表节点之间的连接关系，将当前节点移动到链表头部，不需要删除和重新创建节点。被移动节点的迭代器仍然有效，因此无须更新哈希表中存储的迭代器。三个参数分别是：
            // 1. m_l.begin()：目标位置，将节点移动到该位置之前。
            // 2. m_l：原节点所属的链表。
            // 3. m_um[key].first：需要移动的节点的迭代器。
            m_l.splice(m_l.begin(), m_l, m_um[key].first);


            return m_um[key].second;
        }
        // 不存在。
        else
        {
            return -1;
        }
    }

    void put(int key, int value)
    {
        // 已存在 key。
        if (m_um.count(key))
        {
            m_um[key].second = value;
            get(key);
        }
        // 不存在。
        else
        {
            // 如果超出容量，先淘汰最近最久未使用的。
            if (m_l.size() == m_capacity)
            {
                m_um.erase(m_l.back());
                m_l.pop_back();
            }

            m_l.emplace_front(key);
            m_um.emplace(key, std::make_pair(m_l.begin(), value));
        }
    }


    // XXX 从函数语义的角度，分析时间复杂度，从而得出需要用什么数据结构。
    // 1. get 函数需要根据 key 查找 value，可以用一个哈希表存储。
    // 2. put 函数需要根据 key 更新对应的 value，这里用上一步提到的哈希表就能搞定。但需要额外记录最近最少使用的信息，即需要一个最近使用顺序的信息的容器。当我指定容器的某个元素的时候，能否很快的删除和插入，由此不难想到使用链表。
    // 3. 如何把上面二者联系起来？链表的输入是容易的某个元素，因为链表无法随机访问，因此需要解决这个问题。正好哈希表的值不知道存什么，如果哈希表的值存储链表某个元素的迭代器，链表存储的是真实元素的值，那么整条链路都是 O(1) 时间复杂度。这样就搞定了。
    // 4. 如果按照上面的思路，实际实现过程中会遇到一个问题。删除链表末尾以后，无法根据链表存储的元素的值反过来找到哈希表中对应的 key，因此存储语义还需要修改一下。可以仍用链表存储 key，哈希表值的部分同时存储迭代器和 value，这样链表的语义就明确为只记录顺序，数据都在哈希表中。

    int m_capacity = 0;

    std::unordered_map<int, std::pair<std::list<int>::iterator, int>> m_um;

    std::list<int> m_l;
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
// @lc code=end


int main()
{
    // your test code here
}


/*
// @lcpr case=start
// ["LRUCache","put","put","get","put","get","put","get","get","get"]\n[[2],[1,1],[2,2],[1],[3,3],[2],[4,4],[1],[3],[4]]\n
// @lcpr case=end

 */
