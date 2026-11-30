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
        // 找不到返回 -1。
        if (!m_um.count(key)) return -1;

        // 找到并更新链表中的顺序。
        auto [_, iter] = m_um[key];
        m_l.erase(iter);
        m_l.emplace_front(key);
        m_um[key].second = m_l.begin();


        return m_um[key].first;
    }

    void put(int key, int value)
    {
        // 关键字已经存在，更新 value 和链表顺序。
        if (m_um.count(key))
        {
            get(key);
            m_um[key].first = value;
        }
        else
        {
            // 关键字不存在，需要新插入。如果超过容量，先删除最久未使用的关键字，即末尾元素。
            if (m_capacity == m_um.size())
            {
                m_um.erase(m_l.back());
                m_l.pop_back();
            }

            // 插入新元素。
            m_l.emplace_front(key);
            m_um[key] = {value, m_l.begin()};
        }
    }


    // XXX 从函数语义的角度，分析时间复杂度，从而得出需要用什么数据结构。
    // 1. get 函数需要根据 key 查找 value，可以用一个哈希表存储。
    // 2. put 函数需要根据 key 更新对应的 value，这里用上一步提到的哈希表就能搞定。但需要额外记录最近最少使用的信息，即需要一个最近使用顺序的信息的容器。当我指定容器的某个元素的时候，能否很快的删除和插入，由此不难想到使用链表。
    // 3. 如何把上面二者联系起来？链表的输入是容易的某个元素，因为链表无法随机访问，因此需要解决这个问题。正好哈希表的值不知道存什么，如果哈希表的值存储链表某个元素的迭代器，链表存储的是真实元素的值，那么整条链路都是 O(1) 时间复杂度。这样就搞定了。
    // 4. 如果按照上面的思路，实际实现过程中会遇到一个问题。删除链表末尾以后，无法根据链表存储的元素的值反过来找到哈希表中对应的 key，因此存储语义还需要修改一下。可以仍用链表存储 key，哈希表值的部分同时存储 value 和迭代器，这样链表的语义就明确为只记录顺序，数据都在哈希表中。

    std::unordered_map<int, std::pair<int, std::list<int>::iterator>> m_um;

    std::list<int> m_l;

    int m_capacity = 0;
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
    LRUCache lRUCache(2);
    lRUCache.put(1, 1);                        // 缓存是 {1=1}
    lRUCache.put(2, 2);                        // 缓存是 {1=1, 2=2}
    std::cout << lRUCache.get(1) << std::endl; // 返回 1
    lRUCache.put(3, 3);                        // 该操作会使得关键字 2 作废，缓存是 {1=1, 3=3}
    std::cout << lRUCache.get(2) << std::endl; // 返回 -1 (未找到)
    lRUCache.put(4, 4);                        // 该操作会使得关键字 1 作废，缓存是 {4=4, 3=3}
    std::cout << lRUCache.get(1) << std::endl; // 返回 -1 (未找到)
    std::cout << lRUCache.get(3) << std::endl; // 返回 3
    std::cout << lRUCache.get(4) << std::endl; // 返回 4
}


/*
// @lcpr case=start
// ["LRUCache","put","put","get","put","get","put","get","get","get"]\n[[2],[1,1],[2,2],[1],[3,3],[2],[4,4],[1],[3],[4]]\n
// @lcpr case=end

 */
