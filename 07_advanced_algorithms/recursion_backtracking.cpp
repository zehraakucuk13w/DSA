#include <iostream>
#include <vector>
using namespace std;

// Factorial
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

// Fibonacci
int fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// N-Queens
class NQueens {
public:
    int solutions = 0;

    bool isSafe(vector<int>& board, int row, int col) {
        for (int i = 0; i < row; i++) {
            if (board[i] == col) return false;
            if (abs(board[i] - col) == abs(i - row)) return false;
        }
        return true;
    }

    void solve(vector<int>& board, int row, int n) {
        if (row == n) {
            solutions++;
            return;
        }
        for (int col = 0; col < n; col++) {
            if (isSafe(board, row, col)) {
                board[row] = col;
                solve(board, row + 1, n);
                board[row] = -1;
            }
        }
    }

    int solveNQueens(int n) {
        vector<int> board(n, -1);
        solve(board, 0, n);
        return solutions;
    }
};

// Subsets
void subsets(vector<int>& arr, int index, vector<int>& current, vector<vector<int>>& result) {
    result.push_back(current);
    for (int i = index; i < arr.size(); i++) {
        current.push_back(arr[i]);
        subsets(arr, i + 1, current, result);
        current.pop_back();
    }
}

// Permutations
void permutations(vector<int>& arr, int start, vector<vector<int>>& result) {
    if (start == arr.size()) {
        result.push_back(arr);
        return;
    }
    for (int i = start; i < arr.size(); i++) {
        swap(arr[start], arr[i]);
        permutations(arr, start + 1, result);
        swap(arr[start], arr[i]);
    }
}

int main() {
    cout << "Factorial(5): " << factorial(5) << endl;
    cout << "Fibonacci(10): " << fibonacci(10) << endl;

    NQueens nq;
    cout << "N-Queens(4) solutions: " << nq.solveNQueens(4) << endl;

    vector<int> arr = {1, 2, 3};
    vector<int> current;
    vector<vector<int>> subs;
    subsets(arr, 0, current, subs);
    cout << "Subsets of [1,2,3]: " << subs.size() << " subsets" << endl;

    vector<vector<int>> perms;
    permutations(arr, 0, perms);
    cout << "Permutations of [1,2,3]: " << perms.size() << " permutations" << endl;

    return 0;
}
