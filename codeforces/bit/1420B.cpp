#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        vector<int>bits(32,0);
        for(int i= 0;i<n;i++){
            cin>>arr[i];
            int bit = 31-__builtin_clz(arr[i]);
            bits[bit]++;
        }
        long long sum = 0;
        for(int i= 0;i<32;i++){
            if(bits[i]>1){
                sum+=(1LL*bits[i]*(bits[i]-1))/2;
            }
        }
        cout<<sum<<endl;
    }
}