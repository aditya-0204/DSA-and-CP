#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr = {3,2,20,1,1,3};
    int k = 10;
    int target = accumulate(arr.begin(),arr.end(),0)-k;
    int l = 0,r =0;
    int max_len =0;
    int sum = 0;
    while(r<arr.size()){
        sum+=arr[r];
        while(sum>target){
            sum-=arr[l];
            l++;
        }
        if(sum==target){
            max_len = max(max_len,r-l+1);
        }
        r++;
    }
    cout<<arr.size()-max_len<<endl;
    return 0;
}