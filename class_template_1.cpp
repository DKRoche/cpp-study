#include "class_template_1.hpp"

void runTemplate_1() {
    template_demo::Person<std::string, int> p1("Tom", 20);
    template_demo::Person<std::string, double> p2("Jerry", 20.5);

    p1.show();  // Tom 20
    p2.show();  // Jerry 20.5
}
