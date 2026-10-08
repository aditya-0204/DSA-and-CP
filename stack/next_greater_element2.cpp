#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr  = {1,2,1};
    int n = arr.size();
    stack<int>st;
    vector<int>ans(n,-1);
    for(int i = 2*n-1;i>=0;i--){
        while(!st.empty() && st.top()<=arr[i%n]){
            st.pop();
        }
        ans[i%n] = st.empty()?-1:st.top();
        st.push(arr[i%n]);
    }   
    for(int i = 0;i<n;i++){
        cout<<ans[i]<<" ";
    }
}