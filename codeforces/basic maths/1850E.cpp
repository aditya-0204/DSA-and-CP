
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,c;
        cin>>n>>c;
        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        long long B = accumulate(arr.begin(),arr.end(),0LL);
        long long C = 0;
        for(int i=0;i<n;i++){
            C += arr[i]*arr[i];
        }
        __int128 A = n;
        C = (C-c)/4;
        __int128 d = (__int128)B*B - 4*A*C;
        long long r1 = (long long)((-B+sqrtl((long double)d))/(2*A));
        cout<<r1<<endl;
    }
}
