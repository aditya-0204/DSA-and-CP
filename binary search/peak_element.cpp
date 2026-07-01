#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr = {1,2,3,4,5,2,7,1};
    if(arr[0]>arr[1]){
        cout<<arr[0];
        return 0;
    }
    int n =arr.size()-1;
    if(arr[n]>arr[n-1]){
        cout<<arr[n];
        return 0;
    }
    int left = 1, right = n-1;
    while(left<=right){
        int mid = left + (right-left)/2;
        if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
            cout<<arr[mid];
            return 0;
        }
        else if(arr[mid]<arr[mid-1]){
            right = mid-1;
        }
        else{
            left = mid+1;
        }

    }
}