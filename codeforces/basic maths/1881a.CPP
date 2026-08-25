#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {

        int n, m;
        cin >> n >> m;
        string x;
        cin >> x;
        string s;
        cin >> s;
        int count = 0;
        while (x.length() < s.length()) {
            count++;
            x += x;
        }
        if (x.find((s)) != string::npos) {
            cout << count << endl;
        }
        else {
            x += x;
            count++;
            if (x.find((s)) != string::npos) {
                cout << count << endl;
            }
            else {
                cout << -1 << endl;
            }
        }
    }

}