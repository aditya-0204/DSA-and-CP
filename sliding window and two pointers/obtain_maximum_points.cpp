#include<bits/stdc++.h>
using namespace std;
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
    cout<<max_sum;
}