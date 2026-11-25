#include <iostream>
#include <cstring>

using namespace std;

void printArray(char** arr, int size) {
    if (size <= 0) {
        cout << "Пусто" << endl;
        return;
    }
    for (int i = 0; i < size; i++) {
        cout << arr[i] << endl;
    }
}

void freeArray(char** arr, int size) {
    if (arr == nullptr) return;
    for (int i = 0; i < size; i++) {
        delete[] arr[i];
    }
    delete[] arr;
}

char** createStringArray(int n) {
    char** arr = new char*[n];
    char* buffer = new char[256];

    cout << "Введите строки:" << endl;
    for (int i = 0; i < n; i++) {
        cin.getline(buffer, 256);
        arr[i] = new char[strlen(buffer) + 1];
        strcpy(arr[i], buffer);
    }
    delete[] buffer;
    return arr;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Количество строк: ";
    cin >> n;
    cin.ignore();

    char** arr = createStringArray(n);

    cout << "\nИсходный массив:" << endl;
    printArray(arr, n);

    int uniqueCount = 0;
    for (int i = 0; i < n; i++) {
        bool isDuplicate = false;
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[i], arr[j]) == 0) {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate) {
            uniqueCount++;
        }
    }

    char** res1 = new char*[uniqueCount];
    int idx = 0;
    for (int i = 0; i < n; i++) {
        bool isDuplicate = false;
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[i], arr[j]) == 0) {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate) {
            res1[idx] = new char[strlen(arr[i]) + 1];
            strcpy(res1[idx], arr[i]);
            idx++;
        }
    }

    cout << "\nПосле удаления одинаковых строк:" << endl;
    printArray(res1, uniqueCount);

    int k;
    cout << "\nСколько последних строк удалить (K): ";
    cin >> k;

    int finalSize = uniqueCount - k;
    if (finalSize < 0) finalSize = 0;

    char** res2 = nullptr;
    if (finalSize > 0) {
        res2 = new char*[finalSize];
        for (int i = 0; i < finalSize; i++) {
            res2[i] = new char[strlen(res1[i]) + 1];
            strcpy(res2[i], res1[i]);
        }
    }

    cout << "\nИтоговый массив:" << endl;
    printArray(res2, finalSize);

    freeArray(arr, n);
    freeArray(res1, uniqueCount);
    freeArray(res2, finalSize);

    return 0;
}
