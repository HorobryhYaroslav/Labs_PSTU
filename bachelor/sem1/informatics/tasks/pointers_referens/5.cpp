#include <iostream>

int main()
{
    int a = 2, b = 5, c = 8;
    int* p = &a; // p - указатель на a
    int& r = a; // r - ссылка на a
    int copy = *p; // copy = 2
    *p = b; // a = 5
    p = &c; // p - указатель на c
    r = *p; // a = 8
    *p = b + copy; // c = 7
    p = &b; // p - указатель на b
    *p = r - copy; // b = 6
    r++; // a = 9
    std::cout << a << " " << b << " " << c << " " << copy;

    return 0;
}