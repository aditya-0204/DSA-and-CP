#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>arr1(n);
        vector<int>arr2(n);
        vector<int>arr3(n);
        for(int i = 0;i<n;i++){
            cin>>arr1[i];
        }
        for(int i = 0;i<n;i++){
            cin>>arr2[i];
        }
        for(int i = 0;i<n;i++){
            cin>>arr3[i];
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            if((arr1[i]|k)==k){
                ans|=arr1[i];
            }
            
            else{ 
                break;
            }
        }
        for(int i = 0;i<n;i++){
            if((arr2[i]|k)==k){
                ans|=arr2[i];
            }
            
            else{ 
                break;
            }
        }
        for(int i = 0;i<n;i++){
            if((arr3[i]|k)==k){
                ans|=arr3[i];
            }
            
            else{ 
                break;
            }
        }
        if(ans==k){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

        
    }
}