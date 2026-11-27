#include<bits/stdc++.h>
using namespace std;
long long power(int a, int b){
    if(b==0) return 1;
    long  long ans = 0;
    long long x = power(a,b/2);
    if(b%2){
        ans = a*x*x;
    }
    else{
        ans = x*x;
    }
    return ans;
}
int main(){
    vector<int>precompute;
    precompute.push_back(1);
    for(int i = 1;i<=30;i++){
        precompute.push_back(power(2,i));
    }
    int t;
    cin>>t;
    while(t--){
        int n1,n2;
        cin>>n1>>n2;
        vector<int>arr1(n1);
        vector<int>arr2(n2);
        for(int i = 0;i<n1;i++){
            cin>>arr1[i];
        }
        for(int i = 0;i<n2;i++){
            cin>>arr2[i];
        }
        for(int i= 0;i<n1;i++){
            for(int j = 0;j<n2;j++){
                if(arr1[i]%precompute[arr2[j]]==0){
                    arr1[i]+=precompute[arr2[j]-1];
                }
            }
        }
        for(int i = 0;i<n1;i++){
            cout<<arr1[i]<<" ";
        }
        cout<<endl;
    }
}