#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i= 0;i<n;i++){
            cin>>arr[i];
        }
        int mini  = INT_MAX;
        for(int i =0;i<n;i++){
            if(arr[i]!=i+1){
                mini = min(mini,abs(arr[i]-(i+1)));
            }
        }
        cout<<mini<<endl;

    }
}