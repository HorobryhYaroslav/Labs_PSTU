#include <iostream>
#include <cmath>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const int MAX_RAZMER = 50;
    int pole[MAX_RAZMER][MAX_RAZMER];
    int razmer;

    cout << "Введите нечетный размер поля (от 3 до " << MAX_RAZMER << "): ";
    cin >> razmer;

    if (razmer < 3 || razmer > MAX_RAZMER || razmer % 2 == 0) {
        cout << "Ошибка: размер должен быть нечетным числом." << endl;
        return 1;
    }

    int centr = razmer / 2;

    for (int stroka = 0; stroka < razmer; stroka++) {
        for (int stolbec = 0; stolbec < razmer; stolbec++) {
            int rasstoyanie = abs(stroka - centr) + abs(stolbec - centr);

            if (rasstoyanie == centr) {
                pole[stroka][stolbec] = 1;
            } else {
                pole[stroka][stolbec] = 0;
            }
        }
    }

    cout << "\nПолый ромб:" << endl;
    for (int stroka = 0; stroka < razmer; stroka++) {
        for (int stolbec = 0; stolbec < razmer; stolbec++) {
            cout << pole[stroka][stolbec] << " ";
        }
        cout << endl;
    }

    return 0;
}


На ввод подаётся число n, построить ромб со сторонами n Такая задача на кр?