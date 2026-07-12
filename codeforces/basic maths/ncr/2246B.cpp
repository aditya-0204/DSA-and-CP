#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (n == 2) {
            cout << -1 << '\n';
            continue;
        }
        vector<long long> a;

        if (n >= 1) a.push_back(1);
        if (n >= 2) a.push_back(2);
        if (n >= 3) a.push_back(3);

        long long sum = 6;

        for (int i = 3; i < n; i++) {
            a.push_back(sum);
            sum += sum;   // new total = 2 * old total
        }
        for (auto x : a)
            cout << x << " ";
        cout << '\n';
    }

    return 0;
}