#include <iostream>

int main()
{
    int a = 5, b = 8;
    int& r = a; // r - ссылка на а
    int& s = a; // s - ссылкка на a
    int copy = a; // copy = 5
    r = b; // a = 8
    s += 2; // a = 10
    b = copy; // b = 5
    std::cout << a << " " << b << " " << r << " " << s << " " << copy;
}