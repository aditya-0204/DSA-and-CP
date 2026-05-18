#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    int two =0,one = 0;
    for(int i = 0;i<n;i++){
        cin>>arr[i];
        if(arr[i]==1) one++;
        else two++;
    }
    vector<int>prime;
    if(two>0){
        prime.push_back(2);
    }
    if(one>0){
        prime.push_back(1);
    }
    for(int i =0;i<two-1;i++){
        prime.push_back(2);
    }
    for(int i =0;i<one-1;i++){
        prime.push_back(1);
    }
    for(int i =0;i<prime.size();i++){
        cout<<prime[i]<<" ";
    }
}