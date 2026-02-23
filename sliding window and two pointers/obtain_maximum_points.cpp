#include<bits/stdc++.h>
using namespace std;
int pick_from_front_back(vector<int>&arr,int k){
    int ls = 0,rs = 0,sum = 0,max_sum = 0;
    for(int i =0;i<k;i++){
        ls+=arr[i];
    }
    max_sum = ls;
    int rind = arr.size()-1;
    for(int i= k-1;i>=0;i--){
        ls-=arr[i];
        rs+=arr[rind];
        rind--;
        sum = ls+rs;
        max_sum = max(sum,max_sum);
    }
    return max_sum;
}
int main(){
    vector<int>arr = {6,2,3,4,7,2,1,7,1};
    int l = 0,r= 0,sum = 0, max_sum= 0;
    int k= 4;
    while(r < k){
        sum+=arr[r];
        r++;
    }
    while(r < arr.size()){
        sum-=arr[l];
        l++;
        sum+=arr[r];
        max_sum = max(sum,max_sum);
        r++;
    }
    cout<<max_sum<<"\n";
    cout<<"cannot pick from the middle:"<<pick_from_front_back(arr,k);
}