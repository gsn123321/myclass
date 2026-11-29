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

mystring::mystring(const mystring& other)
{
    str = new char[strlen(other.str) + 1];
    strcpy_s(str, strlen(other.str) + 1, other.str);
}

mystring::~mystring()
{
    delete[] str;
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

void mystring::erase()
{
    delete[] str;

    str = new char[1];
    str[0] = '\0';
}

void mystring::replace(int pos, int len, const char* new_str)
{
    int oldSize = strlen(str);
    int newSize = strlen(new_str);

    if (pos < 0 || pos > oldSize || len < 0)
    {
        return;
    }

    if (pos + len > oldSize)
    {
        len = oldSize - pos;
    }

    char* temp = new char[oldSize - len + newSize + 1];

    for (int i = 0; i < pos; ++i)
    {
        temp[i] = str[i];
    }

    for (int i = 0; i < newSize; ++i)
    {
        temp[pos + i] = new_str[i];
    }

    for (int i = pos + len; i < oldSize; ++i)
    {
        temp[pos + newSize + i - pos - len] = str[i];
    }

    temp[oldSize - len + newSize] = '\0';

    delete[] str;
    str = temp;
}

char mystring::at(int index)
{
    if (index < 0 || index >= len())
    {
        return '\0';
    }

    return str[index];
}

bool mystring::operator==(const mystring& other) const
{
    return strcmp(str, other.str) == 0;
}

bool mystring::operator!=(const mystring& other) const
{
    return strcmp(str, other.str) != 0;
}

std::strong_ordering mystring::operator<=>(const mystring& other) const
{
    return strcmp(str, other.str) <=> 0;
}

char& mystring::operator[](int index)
{
    return str[index];
}

const char& mystring::operator[](int index) const
{
    return str[index];
}
