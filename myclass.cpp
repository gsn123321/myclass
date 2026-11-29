#include <iostream>
#include "MyString.h"

int main()
{
    //mystring s1("Hello World");

    //std::cout << "String: " << s1.c_str() << "\n";

    //std::cout << "Length: " << s1.len() << "\n";

    //std::cout << "Is empty: " << s1.isEmpty() << "\n";

    //s1.reverse();
    //std::cout << "Reverse: " << s1.c_str() << "\n";

    //s1.replace(6, 5, "C++");
    //std::cout << "Replace: " << s1.c_str() << "\n";

    //std::cout << "Symbol: " << s1.at(1) << "\n";

    //std::cout << "Copy: " << s1.c_str() << "\n";

    //s1.erase();
    //std::cout << "Erase: " << s1.c_str() << "\n";

    mystring s1("Hello");
    mystring s2("Hello");
    mystring s3("Wordl");

    std::cout << (s1 == s2) << '\n';
    std::cout << (s1 != s3) << '\n';

    std::strong_ordering result = s1 <=> s3;
    if (result == 0) {
        std::cout << "equal\n";
    }
    else if (result > 0) {
        std::cout << "greater\n";
    }
    else if (result < 0) {
        std::cout << "smaller\n";
    }

    std::cout << s1[0] << '\n';

    s1[0] = 'f';
}

