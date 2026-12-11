/*
程序功能：理解复合类型中的引用 int&
*/

#include <iostream>

int main()
{
    int ival = 1024;
    int &refVal = ival;                // ival放在右侧同样表示的是数1024 这里的&并不是取地址符，是一个新类型 int&
    std::cout << ival << std::endl;    // 打印的是变量的值1024
    std::cout << refVal << std::endl;  // 引用就是别名，和上一行等价
    std::cout << &ival << std::endl;   // 打印的是内存地址，且每次运行分配的地址都不同
    std::cout << &refVal << std::endl; // 打印的仍然是ival的内存地址
    return 0;
}

/*

1. 引用和指针也和int一样，是一种“类型”，不过它俩属于“复合类型”；

2. 声明一般是由 "基本数据类型+声明符列表" 组成，这是语法标准！
比如从语法角度看 int *p ，基础数据类型是int，声明符是 *p ；
但是从本质上看，是*这个修饰符对基础类型int进行了加工，形成了复合类型 int* （指针类型）；

在编译器中，int *p 或者 int* p 或者 int * p是等价的；

3. 建立引用必须要初始化；

4. 引用不分配内存，只是别名；引用可以避免在函数传参的时候进行大量的数据拷贝；



*/
