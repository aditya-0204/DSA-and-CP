#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    string s;
    cin >> s;
    int n = s.length();
    if (s.find('-') == string::npos) {
        cout << s << endl;
    }
    else {
        string ans2 = s;
        string ans1 = s;
        ans1.pop_back();
        ans2.erase(n-2,1);
        cout<<max(stoi(ans1),stoi(ans2))<<endl;
    }

}