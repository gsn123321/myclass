#include <iostream>
#include "MyString.h"

int main()
{
    mystring s1("Hello");

    std::cout << "string: " << s1.c_str() << "\n";

    std::cout << "length: " << s1.len() << "\n";

    std::cout << "is empty: " << s1.isEmpty() << "\n";

    s1.reverse();

    std::cout << "reverse: " << s1.c_str() << "\n";

    mystring s2(s1);

    std::cout << "copy: " << s2.c_str() << "\n";
}

