#include <iostream>
#include "mystring.h"

int main() {
    MyString a("Hello");
    MyString b(" World");
    std::cout << "a = " << a << ", length = " << a.length() << std::endl;

    MyString c = a + b;
    std::cout << "a + b = " << c << ", length = " << c.length() << std::endl;

    MyString d(c);
    std::cout << "copy d = " << d << std::endl;

    std::cout << std::boolalpha;
    std::cout << "c == d: " << (c == d) << std::endl;
    std::cout << "a == b: " << (a == b) << std::endl;
    std::cout << "a.compare(b) > 0: " << (a.compare(b) > 0) << std::endl;

    a.append(a);
    std::cout << "after a.append(a): " << a << std::endl;

    MyString e;
    e = c;
    std::cout << "assigned e = " << e << std::endl;

    std::cout << "substring(0, 4) of c: " << c.substring(0, 4) << std::endl;

    MyString empty;
    std::cout << "empty string length: " << empty.length() << std::endl;
    return 0;
}