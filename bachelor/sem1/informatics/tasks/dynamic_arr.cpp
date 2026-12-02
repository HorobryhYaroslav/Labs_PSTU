#include <iostream>
#include <clocale>

void print(const int* arr, int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

void resize(int*& arr, int& n, int new_n) {
    if (new_n < 0) return;

    int* temp = new int[new_n]();

    int limit = (new_n < n) ? new_n : n;

    for (int i = 0; i < limit; ++i) {
        temp[i] = arr[i];
    }

    delete[] arr;


    arr = temp;
    n = new_n;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int n = 5;
    int* arr = new int[n] {10, 20, 30, 40, 50};

    std::cout << "Исходный массив (" << n << " эл.): ";
    print(arr, n);

    int add;
    std::cout << "\nНа сколько элементов увеличить массив? ";
    std::cin >> add;

    int old_n = n;
    resize(arr, n, n + add);

    std::cout << "Введите " << add << " новых чисел: ";
    for (int i = old_n; i < n; ++i) {
        std::cin >> arr[i];
    }

    std::cout << "Массив после увеличения (" << n << " эл.): ";
    print(arr, n);

    int sub;
    std::cout << "\nНа сколько элементов уменьшить массив? ";
    std::cin >> sub;

    if (sub <= n) {
        resize(arr, n, n - sub);
        std::cout << "Массив после уменьшения (" << n << " эл.): ";
        print(arr, n);
    } else {
        std::cout << "Ошибка: нельзя удалить больше элементов, чем есть в массиве.\n";
    }

    delete[] arr;

    return 0;
}
