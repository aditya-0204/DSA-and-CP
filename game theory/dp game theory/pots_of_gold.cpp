#include<bits/stdc++.h>
using namespace std;
int solve(int l,int r, vector<int> &arr){
    if(l==r) return arr[l];
    int left = arr[l]-solve(l+1,r,arr);
    int right = arr[r]-solve(l,r-1,arr);
    return max(left,right);
    
}
int main(){
    vector<int>arr= {5,3,7,10};
    int n=arr.size();
    int sum = accumulate(arr.begin(),arr.end(),0);
    cout<<(sum+solve(0,n-1,arr))/2<<endl;
}