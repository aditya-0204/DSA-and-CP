#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    long long k;
    cin >> k;
    while(k--){
        string a;
        cin >> a;

        if(s.find(a) != string::npos)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}
