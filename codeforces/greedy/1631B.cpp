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
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	    }
	    reverse(arr.begin(),arr.end());
	    int ind = 1;
	    for(int i = 1;i<n;i++){
	        if(arr[i]==arr[0]){
	            ind = i+1;
	        }
	        else{
	            break;
	        }
	    }
	    int ans = 0;
	    while(ind<n){
	        if(arr[ind]==arr[0]){
	            ind++;
	        }
	        else{
	            ans++;
	            ind*=2;
	        }
	    }
	    cout<<ans<<endl;
	    
	}
	
}
