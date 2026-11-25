#include <iostream>

using namespace std;

int board[8][8];
int solutions = 0;

void printBoard() {
    cout << "Solution #" << ++solutions << ":\n";
    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            if (board[i][j] == 1)
                cout << "Q ";
            else
                cout << "# ";
        }
        cout << "\n";
    }
    cout << "\n";
}

bool isSafe(int row, int col) {
    for (int i = 0; i < row; ++i)
        if (board[i][col] == 1)
            return false;

    for (int i = row, j = col; i >= 0 && j >= 0; --i, --j)
        if (board[i][j] == 1)
            return false;

    for (int i = row, j = col; i >= 0 && j < 8; --i, ++j)
        if (board[i][j] == 1)
            return false;

    return true;
}

void solve(int row) {
    if (row == 8) {
        printBoard();
        return;
    }

    for (int col = 0; col < 8; ++col) {
        if (isSafe(row, col)) {
            board[row][col] = 1;
            solve(row + 1);
            board[row][col] = 0;
        }
    }
}

int main() {
    solve(0);
    cout << "Total solutions: " << solutions << endl;
    return 0;
}
