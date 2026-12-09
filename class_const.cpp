#include<iostream>


class Product {
public:
    int value = 100;
    mutable int count = 0;// 实际开发中，mutable 常用于缓存、访问次数统计等不改变对象逻辑状态的数据


    int getValue() const { //常函数，不能通过 this 修改当前对象的普通成员变量
        //value = 200;      // 错误示例
        //this.value = 200; // 错误示例
        count++;            // 有mutable 修饰，可以改
        return value;
    }


    int getValue_2() {
        std::cout << 2 << std::endl;
    }
};


void runMutableDemo() {
    const Product book;// 常对象：只能调用 const非静态函数；并且也是只能改 count


    std::cout << book.getValue() << std::endl;// 100
    std::cout << book.getValue() << std::endl;// 100
    std::cout << book.count << std::endl;// 2

    //std::cout << book.getValue_2();// 错误示例

    


    //const离谁近，谁就不能变
    int a = 10;
    int b = 20;

    const int* e1 = &a;
    e1 = &b;        // int数值不能变，但可以改变指向

    int* const e2 = &a;
    *e2 = 30;       // 指针指向不能变，但可以修改数据
}