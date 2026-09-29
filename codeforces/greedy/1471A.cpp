#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int k;
        cin>>k;
        vector<int>arr(n);
        for(int i  = 0;i<n;i++){
            cin>>arr[i];
        }
        long long mini =accumulate(arr.begin(),arr.end(),0LL);
        mini = mini+k-1;
        mini = mini/k;
        long long maxi = 0;
        for(int i= 0;i<n;i++){
            maxi= maxi + (arr[i]+k-1)/k;
        }
        cout<<mini<<" "<<maxi<<endl;
    }
}