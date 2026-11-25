#include <iostream>
#include <clocale>
#include <cmath>

using namespace std;

void shift(int arr[], int size)
{
    int steps = arr[0];
    if (size <= 1) return;
    steps = abs(arr[0]) % size;

    for (int s = 0; s < steps; s++) {
        int temp = arr[0];
        
        for (int i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        
        arr[size - 1] = temp;
    }
}

void shift(int arr[], int size, bool flag)
{
    int steps = arr[size - 1];
    if (size <= 1) return;
    steps = abs(arr[size - 1]) % size;

    for (int s = 0; s < steps; s++) {
        int temp = arr[size - 1];
        
        for (int i = size - 1; i > 0; i--) {
            arr[i] = arr[i - 1];
        }
        
        arr[0] = temp;
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");

    int ln = 1, number;
    int mas[100];
    bool flag = true;

    cout << "Введите длину массива: ";
    cin >> ln;

    if (ln < 1 || ln > 100)
    {
        cout << "Введена некорректная длина массива" << endl;
        return 1;
    }

    for(int i = 0; i < ln; i++)
    {
        cout << "Введите число a[" << i << "] = ";
        cin >> number;
        mas[i] = number;
    }

    if (mas[0] % 2 == 0)
    {
        shift(mas, ln);
    } else
    {
        shift(mas, ln, flag);
    }

    for (int i = 0; i < ln; i++)
    {
        cout << mas[i] << " ";
    }
    cout << endl;

    return 0;
}
