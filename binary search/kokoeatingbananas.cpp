#include<bits/stdc++.h>
using namespace std;
long long total(vector<int>arr,int mid){
    long long sum =0;
    for(int i = 0;i<arr.size();i++){
        sum+=(arr[i]+mid-1)/mid;
    }
    return sum;
}
int main(){

    vector<int> arr = {30,11, 23,4, 20};
    int h = 5;
    int low = 1;
    int high = *max_element(arr.begin(),arr.end());
    while(low<=high){
        int mid = low + (high -low)/2;
        if(total(arr,mid)<=h){
            high = mid-1;
        }
        else {
            low = mid+1;
        }
    }
    cout<<low<<endl;
}