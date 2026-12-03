/*
程序功能：实现两个整数的加法运算
*/

#include <iostream>

int main()
{
    std::cout << "请输入两个整数：" << std::endl; // endl可以简单理解为换行符
    int a = 0, b = 0;
    std::cin >> a >> b; // 读取用户输入并赋值给变量
    std::cout << "两个整数的和为：" << a + b << std::endl;
    return 0;
}

/*
其他：

1. C++提供了一个全面的标准库iostream来提供IO机制，它包含2个基础类和4个IO对象：
基础类：istream和ostream，分别表示输入流和输出流；
IO对象：cin、cout、cerr和clog，分别表示标准输入流、标准输出流、标准错误流和标准日志流；
cin是istream类的对象，cout、cerr和clog是ostream类的对象；

*/