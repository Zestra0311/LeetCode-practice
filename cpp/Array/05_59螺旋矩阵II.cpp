#include <vector>
#include <iostream>

class Solution {
public:
    std::vector<std::vector<int>> generateMatrix(int n) {
        std::vector<std::vector<int>> res(n, std::vector<int>(n, 0));
        int startx = 0, starty = 0;
        int loop = n / 2; // 控制整个矩阵需要向内旋转多少圈。
        int mid = n / 2; // 矩阵中间的位置，例如：n = 3，中间位置就是 (1, 1)，n = 5，中间位置就是 (2, 2)
        int count = 1; // 用来给矩阵每一个空格赋值
        int offset = 1; // 控制每一圈遍历边界的位置，也就是每条边遍历到哪里停止。控制每条边遍历的长度，每次循环右边界收缩一位。
        int i, j;
        while (loop --) {
            i = startx;
            j = starty;

            // 下面开始的四个 for 就是模拟转了一圈
            // 模拟填充上行从左到右（左闭右开）
            for (j; j < n - offset; j++) {
                res[i][j] = count++;
            }

            // 模拟填充右列从上到下（左闭右开）
            for (i; i < n - offset; i++) {
                res[i][j] = count++;
            }

            // 模拟填充下行从右到左（左闭右开）
            for (; j > starty; j--) {
                res[i][j] = count++;
            }

            // 模拟填充左列从下到上（左闭右开）
            for (; i > startx; i--) {
                res[i][j] = count++;
            }

            // 第二圈开始的时候，起始位置要各自加 1，例如：第一圈起始位置是 (0, 0)，第二圈起始位置是 (1, 1)
            startx++;
            starty++;

            // offset 控制每一圈里每一条边遍历的长度
            offset += 1;
        }

        // 如果 n 为奇数，需要单独给矩阵最中间的位置赋值
        if (n % 2) {
            res[mid][mid] = count;
        }

        return res;
    }
};


