/*
    解释 virtual
*/

#include<iostream>

class Animal {
public:
    int age;

    // 第一种情况：virtual 修饰，下面据此为案例
    virtual void speak() {  
        std::cout << "动物说话" << std::endl;
    }

    // 第二种情况：方便子类具体实现，使用抽象类（包含纯虚函数的类）；不能被实例化
    virtual void speak() = 0;
    virtual ~Animal() = default;// 实际开发写法：表示使用默认的析构函数实现，同时保留虚函数性质
};


// 父类函数一旦声明为 virtual，子类重写的函数也自动具有虚函数性质，不需要再次添加 virtual
class Dog : virtual public Animal {
    void speak() {              
        std::cout << "狗说话" << std::endl;
    }
};

class Wolf : virtual public Animal {
    void speak() {
        std::cout << "狼说话" << std::endl;
    }
};

// virtual 让运行时选对函数，override 让编译时检查你有没有写对
class WolfDog : public Dog, public Wolf {
    void speak() override {            
        std::cout << "狼狗说话" << std::endl;
    }
};


void speak(Animal& animal) {    // 统一接收的是父类 animal 的引用
    animal.speak();
}


void runDemo_1() {
    WolfDog wd;

    wd.Dog::age = 10;
    wd.Wolf::age = 20;

    //访问的是同一个age内存，如果删去 virtual 才是各自输出自己的
    std::cout << wd.Dog::age << std::endl;// 20
    std::cout << wd.Wolf::age << std::endl;// 20
    std::cout << wd.age << std::endl;// 20


    // 虽然 speak() 接收的是父类 animal 的引用，但实际传入的是子类对象
    // 然而父类的 speak() 是虚函数，所以调用的是实际对象所属子类的函数。
    // 如果没有 virtual，编译器根据引用的静态类型 animal& 确定调用父类函数
    Dog dog;
    speak(dog);// 狗说话

    Wolf wolf;
    speak(wolf);// 狼说话

}