
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        vector<int> st;
        vector<bool> printed(n, false);

        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                st.push_back(i);
            }
            else if (s[i] == '2') {
                if (st.empty()) {
                    printed[i] = true;
                }
                else {
                    printed[st.back()] = true;
                    st.pop_back();
                }
            }
            else {
                printed[i] = true;
            }
        }

        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (!printed[i]) {
                ans.push_back(i + 1);
            }
        }
        cout << ans.size() << '\n';
        for (int x : ans) {
            cout << x << " ";
        }
        cout << '\n';
    }

    return 0;
}
