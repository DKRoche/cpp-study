/*
    解释继承，多态
*/

#include<iostream>


class Animal {
public:
    void eat() {
        std::cout << "Eating\n";
    }

    virtual void speak() {      // 和 override一起出现
        std::cout << "Animal\n";
    }


    void fun(int a) {
        cout << a << endl;
    }
};



class Dog : public Animal {     
public:
    void bark() {
        std::cout << "Woof\n";
    }

    // 在子类中使用 using，让父类的同名函数参与重载
    using Animal::fun;
    void fun() {
        cout << "B" << endl;
    }


    void speak() override {     // 子类重写方法，和 virtual 都删了就只输出父类方法
        std::cout << "Dog\n";
    }
};



void runAnimal() {
    Dog dog;

    dog.eat();	// 直接继承 animal 的 eat() 方法
    dog.bark();

    dog.fun();//B，正常输出子类
    dog.fun(10);//10，父类方法也能输出

    Animal* D = &dog;// 指针的类型是 Animal*，实际指向一只 Dog
    D->speak();         // Dog。前面vitual，override 都删去 那就是 Animal类型，才输出 Animal

    D->Animal::speak(); // Animal，同样多继承遇到同名成员，也是这样解决
    }
