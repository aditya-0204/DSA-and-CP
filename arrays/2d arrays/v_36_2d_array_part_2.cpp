#include<iostream>
#include<vector>
using namespace std;

bool searchinrow(vector<vector<int>> &mat, int target, int start) {
    int col = mat[0].size();
    int st = 0;
    int end = col - 1;

    while (st <= end) {
        int mid = st + (end - st) / 2;
        if (target == mat[start][mid]) {
            return true;
        } else if (target > mat[start][mid]) {
            st = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return false;
}

int main() {
    vector<vector<int>> mat = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int target = 4;
    int row = mat.size();
    int col = mat[0].size();

    int st = 0;
    int end = row - 1;

    while (st <= end) {
        int mid = st + (end - st) / 2;

        // Check if target is in this row
        if (target >= mat[mid][0] && target <= mat[mid][col - 1]) {
            if (searchinrow(mat, target, mid)) {
                cout << "Target is in the matrix" << endl;
                return 0;
            } else {
                cout << "Target not in the matrix" << endl;
                return 0;
            }
        } else if (target > mat[mid][col - 1]) {
            st = mid + 1;
        } else {
            end = mid - 1;
        }
    }

    cout << "Target not in the matrix" << endl;
    return 0;
}



// there is another question in this video lecture leetcode problem no:-  240