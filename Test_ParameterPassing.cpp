/*
 * 比较值传递、指针传递和引用传递对原变量的影响
 */

#include <iostream>
using namespace std;


void change1(int a){    // 值传递
    a = 30;
}


void change2(int* a){   // 指针传递，函数通过地址修改原变量
    *a = 30;
}


void change3(int& a){   // 引用传递，函数通过引用修改原变量，这里的 a 只是原变量的别名
    a = 30;
}


/*
函数传参：
    1.相较于值传递 string name，方法调用不需要重新复制一遍 name；
    2.相较于普通引用 string &name，保证了 name 的安全性，无法被修改；
    3.它既能接收变量 print(name)，又能直接接收字面量 print("Tom")，极其灵活
*/
void print(const string& name) {   
    cout << name << endl;
}



void runParameterPassingDemo()
{
    int a1 = 10;
    int a2 = 10;
    int a3 = 10;

    change1(a1);
    change2(&a2);
    change3(a3);

    std::cout << a1 << '\n';  // 10
    std::cout << a2 << '\n';  // 30
    std::cout << a3 << '\n';  // 30


    string name = "Tom";
    print(name);

}