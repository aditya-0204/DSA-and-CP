#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n), b(n);

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        for (int i = 0; i < n; i++)
            cin >> b[i];
            
        long long psa = 0;
        long long psb = 0;
        int cond = 0;
        for(int i = 0;i<n;i++){
            psa+=arr[i];
            psb+=b[i];
            if(psa>psb){
                cond= 1;
                break;
            }
            
        }
        if(cond)cout<<"No"<<endl;
        else cout<<"YES"<<endl;
    }
    return 0;
}