#include <iostream>

struct Adversting
{
    int adsCount;
    int percent;
    int earnings;

    int income() const
    {
        return  adsCount * percent * earnings;
    }
};

int main()
{
    Adversting ads;
    std::cin >> ads.adsCount;
    std::cin >> ads.percent;
    std::cin >> ads.earnings;

    std::cout << ads.income() << std::endl;

    return 0;
}