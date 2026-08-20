#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	
	int ans = 0;
	int maxi =0;
	for(int i =0;i<n;i++){
	    if(arr[i]==0){
	        ans = 0;
	    }
	    else ans++;
	    maxi = max(maxi,ans);
	}
	cout<<maxi<<endl;
	} 
}
