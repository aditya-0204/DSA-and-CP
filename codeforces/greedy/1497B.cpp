#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        map<int, pair<int, bool>> mp;
        for (int i = 0; i < n; i++) {
            mp[arr[i] % m].first++;
            mp[arr[i] % m].second = false;
        }
        int count = 0;
        for (auto& it : mp) {
            if (it.second.second) continue;
            if (it.first == 0) {
                count++;
                it.second.second = true;
            } else {
                int compliment = m - it.first;
                int freq1 = it.second.first;
                int freq2 = 0;

                if (mp.find(compliment) != mp.end()) {
                    freq2 = mp[compliment].first;
                    mp[compliment].second = true;
                }
                it.second.second = true;

                if (abs(freq1 - freq2) <= 1) {
                    count++;
                } else {
                    count += abs(freq1 - freq2);
                }
            }
        }

        cout << count << "\n";
    }
    return 0;
}