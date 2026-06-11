#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<long long>arr(n);
    int maxlen = 1;
    int count = 1;
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    for(int i= 0;i<n-1;i++){
        if(arr[i+1]>=arr[i]){
            count++;
        }
        else{
            count = 1;
        }
        maxlen = max(maxlen,count);
    }
    cout<<maxlen<<endl;
}