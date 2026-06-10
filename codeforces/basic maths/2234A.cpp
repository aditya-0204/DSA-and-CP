#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i =0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        reverse(arr.begin(),arr.end());
        int x = arr[0],y = arr[1];
        if(arr.size()<=2){
            cout<<arr[0]<<" "<<arr[1]<<endl;
            continue;
        }
        for(int i = 0;i<n-2;i++){
            if(arr[i]%arr[i+1]!=arr[i+2]){
                x =-1;
                y = -1;
                break;
            }
        }
        if(x==-1||y==-1){
            cout<<-1<<endl;
        }
        else{
            cout<<x<<" "<<y<<endl;
        }
    }
}