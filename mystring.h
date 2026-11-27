#pragma once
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
};

