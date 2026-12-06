#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector < bool > arr(n + 1, false);
        arr[0] = false;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '1') {
                arr[i + 1] = false;
            }
        }
        long long total = 0LL;
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                if (s[j - 1] == '1') break;
                if (!arr[j]) {
                    total += i;
                    arr[j] = true;
                }
            }
        }
        cout << total << endl;

    }

}