#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        for (int i = 0;i<n;i++){
            cin>>a[i];
        }
        sort(a.begin(), a.end());
        int c = 0;
        int len = 1;
        for (int i= 1;i<n;i++) {
            if (a[i]-a[i-1]<=k) {
                len++;
            } else {
                if (len%2==1) {
                    c++;
                }
                len = 1;
            }
        }
        if(len%2==1){
            c++;
        }
        if(c%2==1){
            cout<<"YES"<<endl;
        }
		else cout<<"NO"<<endl;
    }
    return 0;
}