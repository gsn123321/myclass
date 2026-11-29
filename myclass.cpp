#include <iostream>
#include "MyString.h"

int main()
{
    mystring s1("Hello World");

    std::cout << "String: " << s1.c_str() << "\n";

    std::cout << "Length: " << s1.len() << "\n";

    std::cout << "Is empty: " << s1.isEmpty() << "\n";

    s1.reverse();
    std::cout << "Reverse: " << s1.c_str() << "\n";

    mystring s2("Hello World");

    s2.replace(6, 5, "C++");
    std::cout << "Replace: " << s2.c_str() << "\n";

    std::cout << "Symbol: " << s2.at(1) << "\n";

    mystring s3(s2);
    std::cout << "Copy: " << s3.c_str() << "\n";

    s2.erase();
    std::cout << "Erase: " << s2.c_str() << "\n";
}

