#include <iostream>
using namespace std;

bool isSafe(int** board, int row, int col, int n) {
    for (int i = 0; i < col; i++)
        if (board[row][i])
            return false;

    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;

    for (int i = row, j = col; i < n && j >= 0; i++, j--)
        if (board[i][j])
            return false;

    return true;
}

bool solveNQueens(int** board, int n, int col) {
    if (col >= n)
        return true;

    for (int row = 0; row < n; row++) {
        if (isSafe(board, row, col, n)) {
            board[row][col] = 1;

            if (solveNQueens(board, n, col + 1))
                return true;

            board[row][col] = 0;
        }
    }
    return false;
}

int main() {
    int n = 4;

    int** board = new int*[n];
    for (int i = 0; i < n; i++) {
        board[i] = new int[n];
        for (int j = 0; j < n; j++)
            board[i][j] = 0;
    }

    if (solveNQueens(board, n, 0)) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                cout << board[i][j] << " ";
            cout << endl;
        }
    } else {
        cout << "No solution";
    }

    for (int i = 0; i < n; i++)
        delete[] board[i];
    delete[] board;
}
