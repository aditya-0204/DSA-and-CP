#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> ar = {1,0,2,1,1,3,3,2,5,5,6};
    vector<int>arr(ar.size(),0);
    for(int i= 0;i<ar.size();i++){
        arr[ar[i]]++;
    }
    for(int i =0;i<arr.size();i++){
        cout<<i<<":"<<arr[i]<<endl;
        if(arr[i]==0){
            cout<<"Max:-"<<i<<endl;
            break;
        }
    }
    return 0;
}