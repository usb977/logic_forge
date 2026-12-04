/*
程序功能：区分i++和++i的区别
*/

#include <iostream>

int main()
{
    int i = 5;
    int a = ++i; // 先自增再赋值，a的值为6，i的值为6
    int b = i++; // 先赋值再自增，b的值为6，i的值为7
    std::cout << "a = " << a << ", b = " << b << std::endl;
    return 0;
}