#include <iostream>
#include <vector>
using namespace std;

int N;

// Check if queen can be placed safely
bool isSafe(vector<vector<int>> &board, int row, int col) {

    for(int i = 0; i < row; i++)
        if(board[i][col]) return false;

    for(int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if(board[i][j]) return false;

    for(int i = row, j = col; i >= 0 && j < N; i--, j++)
        if(board[i][j]) return false;

    return true;
}

// Print board
void printBoard(vector<vector<int>> &board) {
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

// Backtracking function
void solveNQueen(vector<vector<int>> &board, int row) {

    if(row == N) {
        printBoard(board);
        return;
    }

    for(int col = 0; col < N; col++) {

        if(isSafe(board, row, col)) {
            board[row][col] = 1;

            solveNQueen(board, row + 1);

            board[row][col] = 0; // backtrack
        }
    }
}

int main() {

    cout << "Enter value of N (number of queens): ";
    cin >> N;

    vector<vector<int>> board(N, vector<int>(N, 0));

    cout << "\nSolutions:\n";
    solveNQueen(board, 0);

    return 0;
}