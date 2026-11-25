#include <iostream>

using namespace std;

void buildMatrix(const int arr[], int arr2d[][100], int N) {
    if (N == 1) {
        arr2d[0][0] = arr[0];
        return;
    }

    for (int j = 0; j < N; ++j) {
        int S = arr[j];

        for (int i = 0; i < N - 2; ++i) {
            arr2d[i][j] = 1;
        }

        int R = S - (N - 2);

        if (R == 0) {
            arr2d[N - 2][j] = 1;
            arr2d[N - 1][j] = -1;
        } else if (R == 1) {
            arr2d[N - 2][j] = 2;
            arr2d[N - 1][j] = -1;
        } else {
            arr2d[N - 2][j] = 1;
            arr2d[N - 1][j] = R - 1;
        }
    }
}

int main() {
    int arr[100];
    int arr2d[100][100];

    int N;
    cout << "Введите размер массива N (от 1 до 100): ";
    cin >> N;

    if (N <= 0 || N > 100) {
        cout << "Ошибка: N должно быть от 1 до 100." << endl;
        return 0;
    }

    cout << "Введите " << N << " целых чисел: ";
    for (int j = 0; j < N; ++j) {
        cin >> arr[j];
    }

    if (N == 1 && arr[0] == 0) {
        cout << "Решения нет: невозможно получить 0 без использования нуля." << endl;
        return 0;
    }

    buildMatrix(arr, arr2d, N);

    cout << "\nСформированная матрица " << N << "x" << N << ":\n";
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cout << arr2d[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
