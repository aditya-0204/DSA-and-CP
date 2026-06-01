#include <bits/stdc++.h>
using namespace std;

vector<int> findZeckendorf(int n) {
    vector<int> fib;
    // Fibonacci numbers for Zeckendorf theorem
    fib.push_back(1);
    fib.push_back(2);

    while (fib.back() <= n) {
        int sz = fib.size();
        fib.push_back(fib[sz - 1] + fib[sz - 2]);
    }

    vector<int> ans;

    for (int i = fib.size() - 1; i >= 0; i--) {
        if (fib[i] <= n) {
            ans.push_back(fib[i]);
            n -= fib[i];
        }
    }

    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> ans = findZeckendorf(n);

    for (int x : ans) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}