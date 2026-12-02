#include <iostream>
#include <string>
#include <clocale>

struct Worker
{
    std::string last_name;
    std::string first_name;
    std::string middle_name;

    int working_days;
    int daily_pay;
    int bonus;

    int earning() const
    {
        return working_days * daily_pay + bonus;
    }
};

int main()
{
    setlocale(LC_ALL, "Russian");

    Worker a;

    std::cout << "Введите фамилию: ";
    std::getline(std::cin, a.last_name);

    std::cout << "Введите имя: ";
    std::getline(std::cin, a.first_name);

    std::cout << "Введите отчество: ";
    std::getline(std::cin, a.middle_name);

    std::cout << "Введите количество отработанных дней: ";
    std::cin >> a.working_days;

    std::cout << "Введите оплату за день: ";
    std::cin >> a.daily_pay;

    std::cout << "Введите премию: ";
    std::cin >> a.bonus;

    std::cout << "\nСотрудник: " << a.last_name << " " << a.first_name << " " << a.middle_name << "\n";
    std::cout << "Итоговая заработная плата: " << a.earning() << " руб.\n";

    return 0;
}
