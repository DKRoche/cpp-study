/*
 * 对比友元函数、友元类和友元成员函数。
 * 三种写法都可以读取 House 的私有成员 bedroom。
 * 主要就是让一些特殊的函数来访问class中的private权限。
 */

#include <iostream>
#include <string>

using namespace std;



class House;  // 前向声明 House，下面才能识别作为 House* 指针


class Guest {
public:
	void printRooms(House* house);  //前向申明Guest::printRooms()成员函数，下面才能识别作为友元
};									//	但是 house类 具体还未知，无法定义方法内部，放后面定义


class House {
	friend void printHouseRooms(House* house);      // 全局函数作为友元
	friend class Inspector;							// 类作为友元，它的成员函数都是友元；整个类作为友元因此不需要提前声明
	friend void Guest::printRooms(House* house);	// 成员函数作为友元，只授权这个成员函数

public:
	void initRooms() {
		livingRoom = "客厅";
		bedroom = "卧室";
	}

public:
	std::string livingRoom;

private:
	std::string bedroom;
};



void printHouseRooms(House* house) {	// 一个全局函数作为友元
	cout << house->livingRoom << endl;
	cout << house->bedroom << endl;
}


class Inspector {						// 整个类作为友元
public:
	void printRooms(House* house) {
		cout << house->livingRoom << endl;
		cout << house->bedroom << endl;
	}
};

void Guest::printRooms(House* house) {	// 成员函数作为友元
	cout << house->livingRoom << endl;
	cout << house->bedroom << endl;
}



void runFriendDemo()
{
	House house;
	house.initRooms();

	cout << "友元函数" << endl;
	printHouseRooms(&house);

	cout << "友元类" << endl;
	Inspector inspector;
	inspector.printRooms(&house);

	cout << "友元成员函数" << endl;
	Guest guest;
	guest.printRooms(&house);

	// cout << house.bedroom << endl;  // 这里没有友元权限，不能直接访问卧室。
}
