/*
 * @lc app=leetcode.cn id=49 lang=cpp
 * @lcpr version=30404
 *
 * [49] 字母异位词分组
 */

#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


// @lc code=start
class Solution
{

public:

    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string> &strs)
    {
        std::vector<std::vector<std::string>> res;
        std::unordered_map<std::string, std::vector<std::string>> um;

        for (auto &str : strs) um[encode(str)].emplace_back(str);
        for (auto &p : um) res.emplace_back(std::move(p.second));


        return res;
    }

    // 字母异位词中，每个字母出现的次数必然相同。因此使用长度为 26 的字符串记录各字母出现的次数，将其作为字符串的唯一特征编码，并作为哈希表的键。
    std::string encode(std::string_view str)
    {
        // 与存储 char 的数字代表次数不同，这里从 ASCII 码 '\0' 开始，把 ASCII 码用来代表出现次数，而不是传统意义上的 '0' 字符，这样可以解决 '10' 这样语义上的问题。
        std::string res(26, '\0');
        // 虽然存储的值是 ASCII 码代表的次数，但是下标依然是相对 'a' 计算的，这是两个概念。
        for (auto &ch : str) ++res[ch - 'a'];
        return res;
    }
};
// @lc code=end


int main()
{
    Solution solution;
    // your test code here
    std::cout << solution.encode("eat") << std::endl;
}


/*
// @lcpr case=start
// ["eat","tea","tan","ate","nat","bat"]\n
// @lcpr case=end

// @lcpr case=start
// [""]\n
// @lcpr case=end

// @lcpr case=start
// ["a"]\n
// @lcpr case=end

 */
