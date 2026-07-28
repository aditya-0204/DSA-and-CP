#include<bits/stdc++.h>
using namespace std;

bool possible(int mid, vector<int>&arr,int k){
    int split = 1;
    int sum = 0;
    for(int i= 0;i<arr.size();i++){
        if(arr[i]>mid) return false;
        if(sum+arr[i]>mid){
            split++;
            sum = arr[i];
        }
        else{
            sum+=arr[i];
        }
    }
    return (split<=k);
}
int main(){
    vector<int>arr = {1,2,3,4,5};
    int k = 2;
    int low = *min_element(arr.begin(),arr.end());
    int high = accumulate(arr.begin(),arr.end(),0);
    int ans = 0;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(possible(mid,arr,k)){
            ans = mid;
            high =mid-1;
        }
        else low = mid+1;
    }
    cout<<ans<<endl;
}