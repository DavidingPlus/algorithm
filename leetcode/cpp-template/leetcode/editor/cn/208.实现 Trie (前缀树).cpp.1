/*
 * @lc app=leetcode.cn id=208 lang=cpp
 * @lcpr version=30404
 *
 * [208] 实现 Trie (前缀树)
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Trie
{

public:

    // XXX Trie 树的结构见 208.png。

    Trie() { m_root = new TrieNode; }

    void insert(std::string word) { traverse(word, MissingNodePolicy::Create)->m_val = true; }

    bool search(std::string word)
    {
        TrieNode *node = traverse(word, MissingNodePolicy::ReturnNull);
        return node && node->m_val;
    }

    bool startsWith(std::string prefix) { return traverse(prefix, MissingNodePolicy::ReturnNull); }


private:

    struct TrieNode
    {
        // true 表示从根到当前节点的路径是一个完整单词。不需要额外存储字符，父节点的数组下标已经代表了当前结点是什么字符了。
        bool m_val = false;

        // 下标 0..25 分别对应 'a'..'z'。
        TrieNode *m_childs[26] = {nullptr};
    };


    enum class MissingNodePolicy
    {
        Create,
        ReturnNull
    };


    // 按字符遍历路径；遇到缺失节点时，根据策略选择创建或返回 nullptr。
    TrieNode *traverse(std::string_view text, MissingNodePolicy policy)
    {
        TrieNode *node = m_root;

        for (auto &ch : text)
        {
            int index = ch - 'a';

            if (!node->m_childs[index])
            {
                if (MissingNodePolicy::ReturnNull == policy) return nullptr;

                node->m_childs[index] = new TrieNode;
            }

            node = node->m_childs[index];
        }


        return node;
    }


    TrieNode *m_root = nullptr;
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
// @lc code=end


int main()
{
    // your test code here
}


/*
// @lcpr case=start
// ["Trie","insert","search","search","startsWith","insert","search"]\n[[],["apple"],["apple"],["app"],["app"],["app"],["app"]]\n
// @lcpr case=end

 */
