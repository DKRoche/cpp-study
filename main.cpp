#include <iostream>
#include <string>
#include <memory>
#include <vector>       // vector 容器

#include "Person.h"
#include "Animal.h"

using namespace std;
void runSensorSortDemo();
void runAddressBookDemo();
void runStructDemo();
void runMutableDemo();
void runFriendDemo();
void runTemplate_1();


int a = 1;				// 全局变量，都在全局区，还包括全局变量，静态变量，常量
int Person::life = 0;	// Persion 类的静态变量在 类内声明，类外定义
						//		所有对象共享同一个静态成员变量；不需要创建对象就可以访问

int main()
{
	cout << "Hello World" << endl;
	cout << a << endl;// 1
	cout << Person::life << endl;// 静态变量不需要创建对象就可以访问
	Person::life_info();// 静态方法也是可以直接访问

/*
	 ① 指针 * 和取地址 &
*/
	int a = 10;		//局部变量定义了，则优先访问，放在局部区
	int* b = &a;	// 通过 *b 访问数据；可以改变指向；可以为空指针

	cout << a << endl;	// 10
	cout << &a << endl;	// a的内存地址
	cout << b << endl;	// a的内存地址
	cout << *b << endl;	// 10

	*b = 20;		// 通过指针来修改数据
	cout << a << endl;	// 20

	cout << ::a << endl;//访问全局变量



/*
	② 引用 &
*/
	int x = 10;
	int& y = x;		// 通过 y 直接访问；只能绑定一次；不能为空 （这里理解为，y 就是 x 的另一个名字，）

	y = 20;
	cout << x << "\n";	// 通过引用修改变量，x 也会改为 20

	//	int& a = 10;        // 错误，不能直接给常量起别名，
	//	const int& b = 10;  // 正确，保证常量不会改变，才可以起别名,常用于 函数传参
	// 见 Test_ParameterPassing.cpp 的引用




/*
	③ iterator 迭代器
		额定容量的 vector 扩容时，原来指向其元素的指针、引用和迭代器会失效
*/
	vector<int> v = { 10, 20, 30 };;// vector 容器
	v.push_back(40);// 动态数组，长度可动态变化

	vector<int>::iterator itbegin = v.begin();// 返回指向第一个元素位置的迭代器
	vector<int>::iterator itend = v.end();// 返回指向最后一个元素之后位置的迭代器，范围 [begin(), end())

	while (itbegin != itend) {
		cout << *itbegin << endl;
		itbegin++;
	}

	for (auto num : v) {
		cout << num << endl;
	}



/*
	④ class、构造函数
*/
	Person p1("Tom", 18);						//1. 自动变量，自动管理生命周期，栈上分配（更安全）
	p1.sayHello();	// . 通过对象访问成员。
https://github.com/zzy-6311/linux-study-record/blob/main/%E5%BA%94%E7%94%A8/1.0%E5%9F%BA%E7%A1%80%E7%9F%A5%E8%AF%86/A1-%E4%BB%8E%E6%96%87%E4%BB%B6%E8%AF%BB%E5%87%BA%E4%B8%80%E6%AC%A1%E6%B8%A9%E5%BA%A6.md
	Person* p2 = new Person("Tom", 18);			// 2. 动态分配，堆上分配
	p2->sayHello();	// -> 通过对象指针访问成员。
	delete p2;

	auto p = make_unique<Person>("Tom", 18);	// 3. 智能指针，对象生命周期结束后会自动释放资源
	p->sayHello();

	//Person p4 = p1;	
	Person p4(p1);								// 默认浅拷贝构造函数，逐成员复制整个 p1
												//	但是指针类型的会指向同一块内存，释放时会产生 Double Free（重复释放）错误
												//	解决方法是自己编写拷贝构造函数，为新对象重新申请一块内存




	return 0;
}
