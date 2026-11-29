
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        long long k = 2;
        while (true) {
            set<long long> st;
            for (int i = 0; i < n; i++) {
                st.insert(arr[i] % k);
            }
            if (st.size() == 2) {
                cout << k << endl;
                break;
            }
            k *= 2;
        }
    }

    return 0;
}
