#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i = 0;i<n;i++) cin>>arr[i];
        int neg_1 = count(arr.begin(),arr.end(),-1);
        int pos_1 = count(arr.begin(),arr.end(),1);
        int sum = neg_1*-1 + pos_1*1;
        int ans = 0;
        while(neg_1>pos_1){
            neg_1--;
            pos_1++;
            ans++;
        }
        if(neg_1%2!=0){
            ans++;
        }
        cout<<ans<<endl;
    }
}