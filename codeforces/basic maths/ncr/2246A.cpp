#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if(n==1||n==0) cout<<0<<endl;
        else {
            
        for (int i = n; i >= 1; i--) {
            cout << i << " ";
        }
        cout << endl;
        }
    }
 
}