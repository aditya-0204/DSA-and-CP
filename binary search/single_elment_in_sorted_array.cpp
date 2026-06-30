#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr = {1,1,2,2,3,3,4,5,5};
    // int single = 0;
    // for(int i= 0;i<arr.size();i++){
    //     single^=arr[i];
    // }
    // cout<<single<<endl;


    int n = arr.size()-1;
    // approach 2 O(log n)

    int left = 1,right = arr.size()-2;
    if(n==1){
        cout<<arr[0]<<endl;
    }
    if(arr[0]!=arr[1]){
        cout<<arr[0]<<endl;
        return 0;
    }
    if(arr[n-1]!=arr[n]){
        cout<<arr[n]<<endl;
        return 0;
    }
    if(arr[0]!=arr[1]){
        cout<<arr[0]<<endl;
        return 0;
    }
    if(arr[n]!=arr[n-1]){
        cout<<arr[n]<<endl;
        return 0;
    }
    while(left<=right){
        int mid = left+(right-left)/2;
        if(arr[mid]!=arr[mid-1]&&arr[mid]!=arr[mid+1]){
            cout<<arr[mid]<<endl;
            return 0;
        }  
        if((mid%2==0 && arr[mid+1]==arr[mid])|| (mid%2==1 && arr[mid]==arr[mid-1])){
            left = mid+1;
        }
        else {
            right = mid-1;
        }
    }

}