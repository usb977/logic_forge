/*
程序功能：学习使用类，读写Sales_item类(书籍自带)

输入：ISBN号、销售数量、单价
输出：ISBN号、销售数量、总价、平均单价
使用方法：输入2条交易记录，如 0-201-70353-X 4 24.99，然后按下Enter键，程序会输出两条交易记录的和

*/

#include <iostream>     //标注库的头文件使用尖括号
#include "Sales_item.h" //不属于标准库的头文件，使用双引号括起来

int main()
{
    // 由用户写入两条交易记录，输出两条交易记录的和
    Sales_item item1, item2;
    std::cin >> item1 >> item2;
    std::cout << item1 + item2 << std::endl;
    return 0;
}

/*

1. 每次手动输入记录嫌麻烦，可以从文件中读取记录，使用如下命令：
./ex06 <infile >outfile
意思是将infile文件中的内容作为标准输入，outfile文件作为标准输出，<和>是重定向符号

*/
