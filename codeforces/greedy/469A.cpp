
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n + 1, 0);

    int p;
    cin >> p;

    for (int i = 0; i < p; i++) {
        int x;
        cin >> x;
        arr[x]++;
    }

    int q;
    cin >> q;

    for (int i = 0; i < q; i++) {
        int x;
        cin >> x;
        arr[x]++;
    }

    for (int i = 1; i <= n; i++) {
        if (arr[i] == 0) {
            cout << "Oh, my keyboard!" << endl;
            return 0;
        }
    }

    cout << "I become the guy." << endl;
    return 0;
}
