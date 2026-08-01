#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i= 0;i<n;i++){
        cin>>arr[i];
    }
    int maxi = *max_element(arr.begin(),arr.end());
    int sum = 0;
    for(int i =0;i<n;i++){
        sum+=maxi-arr[i];
    }
    (n%2==0)?cout<<"Player 2":cout<<"Player 1";
}