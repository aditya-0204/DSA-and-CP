#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int low = 1,high =n;
    int ans = 0;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(mid*mid==n){
            cout<<mid<<endl;
            return 0;
        }
        else if(mid*mid>n){
            high = mid-1;
        }
        else{
            ans = mid;
            low  = mid+1;
        }
    }
    cout<<ans<<endl;
}