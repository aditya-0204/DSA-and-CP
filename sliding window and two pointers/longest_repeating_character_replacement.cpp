#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s ="ABAB";
    int k = 2;
    int l = 0, r = 0, len = 0, maxl = 0;
    int maxf = 0;
    vector<int> hash(26, 0);
    while (r < s.length())
    {
        hash[s[r] - 'A']++;
        maxf = max(maxf, hash[s[r] - 'A']);
        len = r - l + 1;
        if (r - l + 1 - maxf > k)
        {
            hash[s[l] - 'A']--;
            l++;
        }
        len = r - l + 1;
        if (r - l + 1 - maxf <= k)
        {
            maxl = max(maxl, r - l + 1);
        }
        r++;
    }
    cout << maxl;
    return 0;
}