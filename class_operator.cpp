/*
 * 运算符重载（operator）
 * 让自定义的对象也能够使用 +、-、++、==、<< 等运算符
 */

#include <iostream>

namespace {

class test{
public:
    int ma = 0;
    int mb = 0;

    // 成员函数写法，可替换下面的全局 operator+
//    test operator+(const test &p) const{
//        test a1;
//        a1.ma = ma + p.ma;
//        a1.mb = mb + p.mb;
//        return a1;
//    }

    // 拷贝赋值，返回当前对象以支持连续赋值
    test& operator=(const test &p){
        ma = p.ma;
        mb = p.mb;
        return *this;
    }
};

// 加号重载
test operator+(const test &p1, const test &p2){
    test a1;
    a1.ma = p1.ma + p2.ma;
    a1.mb = p1.mb + p2.mb;
    return a1;
}

test operator+(const test &p1, int p2){
    test a1;
    a1.ma = p1.ma + p2;
    a1.mb = p1.mb + p2;
    return a1;
}

// 输出流重载，返回 out 就能继续输出
std::ostream& operator<<(std::ostream &out, const test &p){
    out << p.ma << p.mb;
    return out;
}

// 前置 ++ 先修改，再返回原对象的引用
test& operator++(test &p){
    ++p.ma;
    return p;
}

// 后置 ++ 先存旧值，再修改，最后返回旧值
test operator++(test &p, int){
    test temp = p;
    p.mb++;  // 本例用 mb 区分前置和后置的效果
    return temp;
}

// 两个成员都相等时才返回 true
bool operator==(const test &p1, const test &p2){
    return p1.ma == p2.ma && p1.mb == p2.mb;
}

// 重载 ()，对象就能像函数一样调用
class Add{
public:
    int operator()(int a, int b) const{
        return a + b;
    }
};

} // namespace

void runOperatorDemo(){
    test p1;
    p1.ma = 10;
    p1.mb = 10;
    test p2;
    p2.ma = 20;
    p2.mb = 20;

    test p3 = p1 + p2;
    std::cout << p3.ma << std::endl; // 30
    std::cout << p3.mb << std::endl; // 30

    test p4 = p1 + 10;
    std::cout << p4.ma << std::endl; // 20
    std::cout << p4.mb << std::endl; // 20

    std::cout << p1 << std::endl;       // 1010
    std::cout << p1 << p2 << std::endl; // 10102020

    std::cout << ++(++p1) << std::endl; // 1210
    std::cout << p1 << std::endl;       // 1210
    std::cout << p1++ << std::endl;     // 1210
    std::cout << p1 << std::endl;       // 1211

    std::cout << (p2 == p4) << std::endl; // 1
    std::cout << (p1 == p2) << std::endl; // 0

    test p5 = p1;                  // 拷贝构造
    p5 = p2;                       // 拷贝赋值
    std::cout << p5 << std::endl;  // 2020

    Add add;
    std::cout << add(10, 20) << std::endl; // 30
}
