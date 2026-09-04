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
	    for(int i = 0;i<n;i++) cin>>arr[i];
	    bool cond = false;
	    for(int i = 0;i<n-1;i++){
	        for(int j = i+1;j<n;j++){
	            if(gcd(arr[i],arr[j])<=2){
	                cond = true;
	                break;
	            }
	            
	        }
	    }
	    if(cond) cout<<"YES"<<endl;
	    else cout<<"NO"<<endl;
	}

}
