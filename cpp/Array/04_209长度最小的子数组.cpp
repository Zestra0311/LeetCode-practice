#include <vector>

class Solution {
public:
    int minSubArrayLen(int s, std::vector<int>& nums) {
        int result = INT32_MAX;
        int sum = 0;  // 滑动窗口数值之和
        int i = 0;  // 滑动窗口起始位置
        int subLength = 0;  // 滑动窗口的长度
        for (int j = 0; j < nums.size(); j++) {
            sum += nums[j];
            // 这里使用 while，每次更新 i，并不断比较子序列是否符合条件
            while (sum >= s) {
                subLength = (j - i + 1);  // 取子序列的长度
                result = result < subLength ? result : subLength;
                sum -= nums[i++];  // 这里体现出活动窗口的精髓之处，不断变更 i
            }
        }
        // 如果 result 没有被赋值的话，就返回0，说明没有符合条件的子序列
        return result == INT32_MAX ? 0 : result;
    }
};


// INT32_MAX 表示 32 位有符号整数能够表示的最大值，也就是：2147483647

/*
result = result < subLength ? result : subLength; 是什么意思？
这是 C++ 的条件运算符（三元运算符），作用是：比较 result 和 subLength，把较小的那个赋值给 result。

语法：
    条件 ? 条件成立时的值 : 条件不成立时的值
*/
