#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    for(int i= 0;i<n;i++){
	        arr[i] = arr[i]%k;
	        if(arr[i]==0){
	            arr[i] = k;
	        }
	    }
	    vector<pair<int,int>>ans;
	    for(int i= 0;i<n;i++){
	        ans.push_back({arr[i],i+1});
	    }
	    sort(ans.begin(),ans.end(),[](auto &a,auto &b){
	         if(a.first!=b.first)return a.first>b.first;
	         return a.second<b.second;
	    });
	    
	    for(auto it:ans){
	        cout<<it.second<<" ";
	        
	    }
	    cout<<endl;
	}

}
