#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int>arr = {5,3,2,1,6,7,8};
    int k  = 5;
    int l = 0,r=0,sum=0,max_length = INT_MIN;
    while(r<arr.size()){
        sum+=arr[r];
        while(sum>k){
            sum-=arr[l];
            l++;
        }
        if(sum<=k){
            max_length = max(max_length,r-l+1);
        }
        r++;
    }
    cout<<max_length<<endl;
    return 0;
}