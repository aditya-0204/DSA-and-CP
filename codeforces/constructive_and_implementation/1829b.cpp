#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        vector<int>ans;
        for(int i =0;i<n;i++){
            cin>>arr[i];
        }
        int l = 0,r=0,max_len = 0;
        while(r<n){
            if(arr[r]==0){
            max_len = max(max_len,r-l+1);
            }
            else{
                l = r+1;
            }
            r++;
        }
        cout<<max_len<<endl;
    }
}