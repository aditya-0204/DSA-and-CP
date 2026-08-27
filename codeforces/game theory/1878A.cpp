#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int k;
	    cin>>k;
	    bool cond = false;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	        if(arr[i]==k){
	            cond = true;
	        }
	    }
	    if(cond)cout<<"YES"<<endl;
	    else cout<<"NO"<<endl;
	    
	}

}
