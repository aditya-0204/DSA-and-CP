#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int n, m;
    cin >> n >> m;
    vector < int > na(n);
    for (int i = 0; i < n; i++) {
        cin >> na[i];
    }
    vector < int > ma(m);
    vector < int > ans(n+1);
    ans[n - 1] = 1;
    vector < bool > met(100000+1, false);
    met[na[n-1]] = true;
    for (int i = n - 2; i >= 0; i--) {
        if (met[na[i]] == false) {
            ans[i] = ans[i+1] + 1;
            met[na[i]] =true;
        }
        else{
            ans[i] = ans[i+1];
        }
    }
    for (int i = 0; i < m; i++){
        cin>>ma[i];
        cout<<ans[ma[i]-1]<<endl;
    }
    

}