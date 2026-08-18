#include <bits/stdc++.h>
using namespace std;

int main() {
// your code goes here
int n;
cin>>n;
vector<int>arr(n);
for(int i = 0;i<n;i++){
    cin>>arr[i];
}
int prev =arr[n-1];
long long ans = prev;
for(int i = n-2;i>=0;i--){
    int take = min(prev-1,arr[i]);
    take = max(0,take);
    
    prev = take;
    ans+=take;
}
cout<<ans<<endl;

}
