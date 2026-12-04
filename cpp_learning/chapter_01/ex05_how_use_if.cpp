/*
程序功能：使用if语句统计输入中每个值连续出现了多少次
使用方法：连续输入一组数，如 1 2 2 3 3 3 4 4 4 4，然后按下Enter键，程序会输出1、2、3出现的次数
         然后按下Ctrl+D结束输入，程序才会输出最后一个数4出现的次数
         感觉这个程序设计的不是很优雅
*/

#include <iostream>

int main()
{
    int current_value = 0, value = 0; // current_value用于存储当前值，value用于存储下一个值
    std::cout << "请输入一组整数（按Ctrl+D结束输入）：\n";
    if (std::cin >> current_value) // 读取第一个数
    {
        int count = 1;            // 初始化计数器为1
        while (std::cin >> value) // 后面还有数就进while循环
        {
            if (value == current_value) // 如果后面读入的与前一个值相同
            {
                ++count;
            }
            else // 如果后面的值与前一个值不同
            {
                std::cout << current_value << " 出现了 " << count << " 次" << std::endl; // 输出前一个值及其出现次数
                current_value = value;                                                   // 更新当前值
                count = 1;                                                               // 重置计数器为1
            }
        }
        std::cout << current_value << " 出现了 " << count << " 次" << std::endl; // 读入Ctrl+D后，结束while循环，输出最后一个值及其出现次数
    }
    return 0;
}