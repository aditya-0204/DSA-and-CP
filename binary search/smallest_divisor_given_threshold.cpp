#include<bits/stdc++.h>
using namespace std;
bool possible(vector<int>&arr,int threshold,int divisor){
    int sum= 0;
    for(int i= 0;i<arr.size();i++){
        sum+= (arr[i]+divisor-1)/divisor;
    }
    return (sum<=threshold);
}
int main(){
    vector<int>arr = {44,22,33,11,1};
    int threshold = 5;
    int low = 1;
    int high = *max_element(arr.begin(),arr.end());
    int ans = -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(possible(arr,threshold,mid)){
            high = mid-1;
            ans = mid;
        }
        else{
            low = mid+1;
        }
    }
    cout<<ans<<endl;
}