/*
程序功能：用来解释名字（变量）位置不同，作用域也不同
这里涉及到一个术语叫变量遮蔽，编译器会优先在最近的作用域寻找变量
实际工程中，内部变量的名字严禁和全局变量同名
*/

#include <iostream>

int reused = 42; // 全局变量，作用域是整个文件

int main()
{
    int unique = 0;                                      // 作用域是整个main函数
    std::cout << reused << " " << unique << std::endl;   // 输出42 0
    int reused = 0;                                      // 会在main()的栈中新建一个内容，作用域是整个main函数，和同名全局变量互不干扰
    std::cout << reused << " " << unique << std::endl;   // 输出0 0
    std::cout << ::reused << " " << unique << std::endl; // 显示访问全局变量reused，输出42 0
    return 0;
}
