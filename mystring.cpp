#include "mystring.h"
#include <iostream>
#include <cstring>

mystring::mystring()
{
    str = new char[1];
    str[0] = '\0';
}

mystring::mystring(const char* text)
{
    str = new char[strlen(text) + 1];
    strcpy_s(str, strlen(text) + 1, text);
}

mystring::~mystring()
{
    delete[] str;
}

mystring::mystring(const mystring& other)
{
    str = new char[strlen(other.str) + 1];
    strcpy_s(str, strlen(other.str) + 1, other.str);
}

bool mystring::isEmpty()
{
    return str[0] == '\0';
}

const char* mystring::c_str()
{
    return str;
}

int mystring::len()
{
    return strlen(str);
}

void mystring::reverse()
{
    int size = len();

    for (int i = 0; i < size / 2; ++i)
    {
        char temp = str[i];
        str[i] = str[size - 1 - i];
        str[size - 1 - i] = temp;
    }
}

