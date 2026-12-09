/*
	解释构造函数
*/

#include <iostream>
#include <string>
using namespace std;


class Person {
	int age;		// 成员变量默认 private

public:		
	std::string name;// 普通成员变量占用对象自身的内存，成员函数另外存放在代码区
	static int life;// 静态变量：类内声明，类外定义；所有对象共享同一个静态成员变量；不需要创建对象就可以访问
	// inline static int life = 0;// 或者可以这样一步到位


	// 简略写法，初始化列表，可以减少一次初始化操作
	Person() : name("Unknown"), age(0) {}				// 无参构造，编译器会自动生成一个隐形的，最好初始化一下成员变量	

	Person(std::string n, int a) : name(n), age(a) {}	// 有参构造，创建对象时自动执行



	void set_age(int age) {	// 通过函数 修改私有变量
		this->age = age;
	}
	void get_age() {		// 通过函数 读取私有变量
		cout << age << endl;
	}


	void sayHello() {				// 1. 直接在类里面定义
		std::cout << "Hello " << name << std::endl;
	}

	void sayHello_2();				// 2. 类内声明，类外定义（工程中最常见）


	static void life_info() {	// 
		std::cout << Person::life << std::endl;// 静态成员函数只能访问 静态变量
		// std::cout << Person::age << std::endl;// 错误示例。或者可以函数里主动传入对象
	}


protected:	
	int high;


private:	// 三种访问权限可以统一声明
	int phoneNumber;
};


void Person::sayHello_2() {			// 
	std::cout << "Hello " << name << std::endl;
}