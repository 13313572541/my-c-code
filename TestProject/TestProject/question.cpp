#include <stdio.h>

int main() {
    double y1, y2;        // 用来存相邻的两个高度
    double total_area = 0.0;

    // 先死死地读入第一个数字，存进 y1
    if (scanf("%lf", &y1) == 1) {

        // 然后不断去读第二个、第三个...数字存进 y2
        // 读到 '!' 就退出循环
        while (scanf("%lf", &y2) == 1) {

            // 算出当前这个梯形的面积，加到总面积里
            total_area = total_area + (y1 + y2) / 2.0;

            // 关键一步：y2 变成下一轮的“前一个点 y1”
            y1 = y2;
        }
    }

    // 输出保留两位小数
    printf("%.2f\n", total_area);

    return 0;
}