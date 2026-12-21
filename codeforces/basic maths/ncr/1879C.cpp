#include <bits/stdc++.h>
using namespace std;

int main() {
    const long long MOD = 998244353;
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        long long n = s.length();
        long long answer = 1;
        long long m = 0;
        long long last = -1;
        for (int i = 0; i < n - 1; i++) {
            if (s[i] != s[i + 1]) {
                long long len = i - last;
                m += (len - 1);
                answer = (answer * len) % MOD;
                last = i;
            }
        }
        long long lastLen = (n - 1) - last;
        m += (lastLen - 1);
        answer = (answer * lastLen) % MOD;

        for (long long i = 1; i <= m; i++) {
            answer = (answer * i) % MOD;
        }

        cout << m << " " << answer << "\n";
    }
}