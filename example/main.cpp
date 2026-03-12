#include <iostream>
#include "../include/checker.hpp"

// 示例1：类型匹配 → 正常编译运行
Checker<double> return_double_fn(double c)
{
    Checker<double> ck;
    return ck.check(c);
}

// 示例2：类型不匹配 → 编译失败（核心特性）
// Checker<int> return_int_fn(double c) {
//     Checker<double> ck;
//     return ck.check(c); // 报错：Checker<double>无法转换为Checker<int>
// }

int main()
{
    // 测试正常场景
    double input = 3.1415926;
    Checker<double> result = return_double_fn(input);
    std::cout << "检查通过，值为：" << result.getValue() << std::endl;

    return 0;
}