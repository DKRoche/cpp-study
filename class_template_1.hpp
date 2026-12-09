/*
    类模板必须将声明和实现都放在 .hpp
*/

#pragma once
#include <iostream>
#include <string>

namespace template_demo {

// 类模板：在编译阶段根据具体类型进行实例化
// nametype 为姓名类型，agetype 为年龄类型（默认 int）
template<class nametype, class agetype = int>
class Person {
public:
    nametype name;
    agetype age;

    Person(nametype name, agetype age) {
        this->name = name;
        this->age = age;
    }

    void show() {
        std::cout << name << " " << age << std::endl;
    }
};

} // namespace template_demo
