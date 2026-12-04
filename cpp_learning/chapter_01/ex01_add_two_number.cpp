/*
程序功能：实现两个整数的加法运算
*/

#include <iostream>

int main() // 每个C++程序都必须包含一个main函数，系统通过调用main函数来运行C++程序
{
    std::cout << "请输入两个整数：" << std::endl; // endl可以简单理解为换行符
    int a = 0, b = 0;
    std::cin >> a >> b; // 读取用户输入并赋值给变量
    std::cout << "两个整数的和为：" << a + b << std::endl;
    return 0; // main函数的返回类型必须是int:返回值0表明成功，非0的返回值通常用来指出错误类型
}

/*

1. 输入"g++ -o HelloWorld ./HelloWorld.cpp "命令，可以将源文件编译为可执行文件 HelloWorld ；
"-o HelloWorld"是编译参数，用于指定编译后的可执行文件名，若缺省则编译后的可执行文件名为 a.out ；

2. 执行程序后输入"echo $?"命令可以查看程序的返回值；

3. C++提供了一个全面的标准库iostream来提供IO机制，它包含2个基础类和4个IO对象：
基础类：istream和ostream，分别表示输入流和输出流；
IO对象：cin、cout、cerr和clog，分别表示标准输入流、标准输出流、标准错误流和标准日志流；
cin是istream类的对象，cout、cerr和clog是ostream类的对象；

*/