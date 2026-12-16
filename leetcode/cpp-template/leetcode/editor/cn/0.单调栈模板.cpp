#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


class Solution
{

public:

    // 输入一个数组 nums，请你返回一个等长的结果数组，结果数组中对应索引存储着下一个更大元素，如果没有更大的元素，就存 -1。
    // [2,1,2,4,3] -> [4,2,4,-1,-1]
    std::vector<int> calculateGreaterElement(std::vector<int> &nums)
    {
        // 单调栈模板。从右向左遍历数组，用单调栈（栈顶最小）维护下一个更大元素的信息。
        int n = nums.size();
        std::vector<int> res(n, -1);

        std::stack<int> st;
        for (int i = n - 1; i >= 0; --i)
        {
            while (!st.empty() && nums[i] >= st.top()) st.pop();

            res[i] = st.empty() ? -1 : st.top();

            st.push(nums[i]);
        }


        return res;
    }
};


int main()
{
    Solution solution;

    std::vector<std::vector<int>> testCases{
        {2, 1, 2, 4, 3},
        {2, 2, 3},
        {1, 2, 3},
        {3, 2, 1},
        {}};

    for (auto &nums : testCases)
    {
        std::vector<int> res = solution.calculateGreaterElement(nums);

        std::cout << "nums: ";
        for (int &num : nums) std::cout << num << ' ';

        std::cout << "\nresult: ";
        for (int &num : res) std::cout << num << ' ';
        std::cout << std::endl;
    }
}
