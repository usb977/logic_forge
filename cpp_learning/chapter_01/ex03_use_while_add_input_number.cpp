/*
程序功能：使用while循环从标准输入中读入一组整数，并计算它们的总和，直到输入结束（EOF）。
*/

#include <iostream>

int main()
{
    int sum = 0, number = 0;
    std::cout << "请输入一组整数（按Ctrl+D结束输入）：\n";
    while (std::cin >> number) // 判断istream对象cin是否处于有效状态，当条件为真就执行1次循环体：读取整数直到输入结束
    {
        sum += number; // 累加总和
    }
    std::cout << "输入的整数总和为：" << sum << std::endl;
    return 0;
}
