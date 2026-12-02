#include <iostream>

int main() 
{
    int a = 12;
    int* ptr = &a;
    int copy = *ptr;

    (*ptr)++;
    std::cout << a << " " << copy << std::endl;

    return 0;
}

