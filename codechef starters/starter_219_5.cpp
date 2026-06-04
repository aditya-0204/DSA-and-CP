#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (n <= 2) {
            cout << -1 << endl;
            continue;
        }
        vector < vector < int >> arr(n, vector < int > (n,0));
        for(int i = 0;i<n;i++){
            arr[0][i] = 1;
        }
        for(int i = 0;i<n;i++){
            arr[i][n-1] = 1;
        }
        for(int i =n-3;i<n;i++){
            arr[1][i] = 1;
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << arr[i][j] << " ";
            }
            cout<<endl;
        }
    }

}