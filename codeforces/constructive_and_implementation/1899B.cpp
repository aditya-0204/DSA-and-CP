#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>arr(n);
        for(int i =0;i<n;i++){
            cin>>arr[i];
        }
        long long maxi = *max_element(arr.begin(),arr.end());
        long long mini = *min_element(arr.begin(),arr.end());
        long long ans = maxi -mini;
        for(int i =1;i<=n/2;i++){
            if(n%i!=0) continue;
            int prev = 0;
            long long maxi_sum = LLONG_MIN;
            long long mini_sum = LLONG_MAX;
            for(int j = 0;j<n;j+=i){
                long long sum = accumulate(arr.begin()+j,arr.begin()+j+i,0LL);
                maxi_sum = max(maxi_sum,sum);
                mini_sum = min(mini_sum,sum);
            }
            ans = max(ans,maxi_sum-mini_sum);
        }
        cout<<ans<<endl;

    }
}