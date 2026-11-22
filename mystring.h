#pragma once
class mystring
{
private:
	char* str;
public:
    mystring();
    mystring(const char* text);
    mystring(const mystring& other);

    // Деструктор
    ~mystring();

    // Методы
    bool isEmpty();
    const char* c_str();
    int len();
    void reverse();
};

