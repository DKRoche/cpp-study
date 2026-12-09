# cpp-study

用 Visual Studio 2022 写的 C++ 语法复习项目。练习包括指针和引用、结构体、类、继承与多态、友元、运算符重载和模板。

## 打开和运行

1. 在 Visual Studio 里打开 `cpp-study.sln`。
2. 选择 `Debug | x64`，按 **Ctrl+F5** 运行。程序从 `main.cpp` 里的 `main()` 开始执行。
3. 复习某一节时，可以在 `main()` 里调用对应练习的入口函数，例如 `runFriendDemo()`。

## 文件结构

- `main.cpp` 是程序入口，也包含几段基础语法练习。
- `class_*.cpp` 和 `class_template_1.hpp` 包含结构体、类、友元、运算符重载和模板练习。
- `Animal*.h` 和 `Person.h` 包含继承、多态和类成员的例子。
- `Test_*.cpp` 包含通讯录、参数传递和传感器排序练习。
- `CODE_STYLE.md` 记录这个项目的命名、注释和排版习惯。

通讯录练习的授权说明见 `cpp_05_practice.LICENSE.txt`。
