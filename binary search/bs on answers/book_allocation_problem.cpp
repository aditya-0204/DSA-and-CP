#include<bits/stdc++.h>
using namespace std;
bool possible(int mid,vector<int>&arr,int maxistudents){
    int allocatedstudents = 1;
    int pages =0;
    for(int i = 0;i<arr.size();i++){
        if(arr[i]>mid) return false;
        if(pages+arr[i]>mid){
            allocatedstudents++;
            pages+=arr[i];
        }
        else{
            pages+=arr[i];
        }
    }
    if(allocatedstudents>maxistudents) return false;
    return true;
}
int main(){
    vector<int> arr = {12,34,67,90};
    int maxistudents = 2;
    int mini = *min_element(arr.begin(),arr.end());
    int total = accumulate(arr.begin(),arr.end(),0);
    int low = mini;
    int high = total ;
    int ans = 0;
    while(low<=high){
        int mid = low+(high-low)/2;
        if(possible(mid,arr,maxistudents)){
            high = mid-1;
            ans = mid;
        }
        else{
            low = mid+1;
        }
    }
    cout<<ans<<endl;
}