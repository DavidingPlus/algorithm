#include "../common/globalmacros.h"
#include "../common/ListNode.h"
#include "../common/TreeNode.h"
#include "../common/Node.h"


class Solution
{

public:


    std::vector<std::vector<int>> permuteRepeat(std::vector<int> &nums)
    {
        res.clear(), track.clear();

        backtrack(nums);
        return res;
    }

    void backtrack(std::vector<int> &nums)
    {
        if (track.size() == nums.size())
        {
            res.emplace_back(track);
            return;
        }

        for (int i = 0; i < nums.size(); ++i)
        {
            track.emplace_back(nums[i]);

            backtrack(nums);

            track.pop_back();
        }
    }


    std::vector<std::vector<int>> res;

    std::vector<int> track;
};


int main()
{
    Solution s;
    std::vector<int> nums{1, 2, 3};

    // [1,1,1],[1,1,2],[1,1,3],[1,2,1],[1,2,2],[1,2,3],[1,3,1],[1,3,2],[1,3,3],[2,1,1],[2,1,2],[2,1,3],[2,2,1],[2,2,2],[2,2,3],[2,3,1],[2,3,2],[2,3,3],[3,1,1],[3,1,2],[3,1,3],[3,2,1],[3,2,2],[3,2,3],[3,3,1],[3,3,2],[3,3,3]
    for (auto &permutation : s.permuteRepeat(nums))
    {
        for (int num : permutation) std::cout << num << ' ';
        std::cout << '\n';
    }
}
