/*
    函数模板：
*/

#include <iostream>
using namespace std;


// 两个功能一样，但是数据类型不同
void swint(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void swdouble(double& a, double& b) {
    double temp = a;
    a = b;
    b = temp;
}


// 使用多模板参数，tyname 或者 class
template<typename T1, typename T2>
void add(T1 a, T2 b) {
    std::cout << a + b << std::endl;
}


//无法自动推导的模板参数
template<typename T>
void print() {
    T a = 10;
    std::cout << a << std::endl;
}



void runTemplate() {
    int a = 1;
    int b = 2;
    int c = 3.0;
    char d = 'a';

    swint(a, b);// 正常指定类型输出
    add(a, d);// 多类型输出；若与普通函数重名，优先调用普通函数

    //print();// 错误示例
    print<int>();// 必须显示指定 int

}