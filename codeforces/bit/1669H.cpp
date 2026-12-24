#include <bits/stdc++.h>

using namespace std;

int main() {
        // your code goes here
        int t;
        cin >> t;
        while (t--) {
            int n;
            cin >> n;
            int k;
            cin >> k;
            vector < int > arr(n);
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            int ans = 0;
            for (int j = 30; j >= 0; j--) {
                int need = 0;
                for (int i = 0; i < n; i++) {
                    if ((arr[i] & (1 << j)) == 0) {
                            need++;
                        }
                    }
                    if (need <= k) {
                        k -= need;
                        ans |= (1 << j);
                    }
                }
                cout << ans << endl;

            }

        }