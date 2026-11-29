#pragma once
#include <compare>

class mystring
{
private:
	char* str;
public:
    mystring();
    mystring(const char* text);
    mystring(const mystring& other);

    ~mystring();

    bool isEmpty();
    const char* c_str();
    int len();
    void reverse();

    void erase();
    void replace(int pos, int len, const char* new_str);
    char at(int index);

    bool operator==(const mystring& other) const;
    bool operator!=(const mystring& other) const;

    std::strong_ordering operator<=>(const mystring& other) const;

    char& operator[](int index);
    const char& operator[](int index) const;
};

