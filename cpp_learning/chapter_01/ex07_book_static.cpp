/*
程序功能：统计书店每本书的销售情况
前提：文件中每个ISBN的所有交易记录都在一起
*/

#include <iostream>
#include "Sales_item.h"

int main()
{
    Sales_item total; //用于保存当前记录和

    if(std::cin >> total) //读取第一条交易记录
    {
        Sales_item trans; //用于保存下一条交易记录
        while(std::cin >> trans) //读取剩余的交易记录
        {
            if(total.isbn() == trans.isbn()) //检查两条交易记录是否属于同一本书
                total += trans; //如果是同一本书，累加结果
            else
            {
                std::cout << total << std::endl; //输出前一本书的结果
                total = trans; //total现在表示下一本书的销售情况
            }
        }
        std::cout << total << std::endl; //输出最后一本书的结果
    }
    else //没有输入任何数据
    {
        std::cerr << "No data?!" << std::endl; //打印错误信息
        return -1; //表示失败
    }
    return 0;
}
