/*
程序功能：输出"Hello, World!"到屏幕上
*/

#include <iostream>

int main() // 每个C++程序都必须包含一个main函数，系统通过调用main函数来运行C++程序；
{
    std::cout << "Hello, World!" << std::endl;
    return 0; // main函数的返回类型必须是int:返回值0表明成功，非0的返回值通常用来指出错误类型
}

/*
其他：

1. 输入"g++ -o HelloWorld ./HelloWorld.cpp "命令，可以将源文件编译为可执行文件HelloWorld；"
"-o HelloWorld"是编译参数，用于指定编译后的可执行文件名，若缺省编译后的可执行文件名为a.out；

2. 执行程序后输入"echo $?"命令可以查看程序的返回值；

*/