#include <iostream>

using namespace std;

int main()
{
    int a = 4, b = 9;
    int* p = &a; // p - указатель на a
    int* q = p; // q - указатель на a
    int& r = *p; // r - ссылка на значение a
    p = &b; // p - указатель на b
    *q += *p; // a = 13
    *p = r - 3; // b = 10
    q = p; // q указатель b
    *q += r; // b = 23
    cout << a << " " << b << " " << r;
    return 0;
}