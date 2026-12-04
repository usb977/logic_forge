/*
程序功能：使用while循环实现从1加到10的和
*/

#include <iostream>

int main()
{
    int sum = 0, i = 1;
    while (i <= 10) // 当条件为真就会执行1次循环体
    {
        sum += i;
        ++i;
    }
    std::cout << "从1加到10的和为：" << sum << std::endl;
    return 0;
}