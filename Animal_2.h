/*
	解释析构函数
*/

#include<iostream>
using namespace std;



// 析构函数：释放对象所管理的资源，例如内存、文件描述符等
class Score {
public:
	int* scores; // 裸指针：占用8字节，这是对象自己的一部分

	Score() {
		scores = new int[100];	// 在堆上申请了内存
								//		栈区的内存系统自动管，堆区的内存必须程序员自己管
	}

	// 必须写析构函数！否则这 100 个 int 的内存就永远泄漏了
	~Score() {
		delete[] scores;
	}
};



// 虚析构函数：
class Animal {
public:
    virtual ~Animal() {     // 预防多态情况下，需要加 virtual 
        cout << "Animal析构" << endl;
    }
};

class Cat : public Animal {
public:
    int* age = new int(10);

    ~Cat() {
        delete age;
        cout << "Cat析构" << endl;
    }
};



// 纯析构函数：
class Base {
public:
    virtual ~Base() = 0;// 保留虚析构函数的功能；让父类成为抽象类，禁止直接创建父类对象
};

Base::~Base() {         // 纯虚析构函数必须提供定义
    std::cout << "父类析构" << std::endl;
}

class Derived : public Base {
public:
    ~Derived() override {
        std::cout << "子类析构" << std::endl;
    }
};



int main() {
    Cat* p = new Cat;// 正常情况写，输出 "Cat析构"  "Animal析构"
    delete p; 

    Animal* p = new Cat;// 多态情况下，父类不加 virtual 可能只输出 "Animal析构"
    delete p;


    Base* p = new Derived;
    delete p;


	return 0;// main 结束，自动调用析构函数
}