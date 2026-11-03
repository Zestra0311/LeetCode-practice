#include <vector>
#include <iostream>

class Solution {
public:
    std::vector<int> sortedSquares(std::vector<int>& nums)  {
        int k = nums.size() - 1;
        std::vector<int> result(nums.size(), 0);
        for (int i = 0, j = nums.size() - 1; i <= j;) {
            if (nums[i] * nums[i] < nums[j] * nums[j]) {
                result[k--] = nums[j] * nums[j];
                j--;
            }
            else {
                result[k--] = nums[i] * nums[i];
                i++;
            }
        }

        return result;
    }
};


int main() {
    std::vector<int> nums = {-5, -2, 0, 3, 7};
    Solution s;
    std::vector<int> res = s.sortedSquares(nums);
    std::cout << "res: ";
    for (int i = 0; i < res.size(); i++) {
        std::cout << res[i] << " ";
    }
    return 0;
}