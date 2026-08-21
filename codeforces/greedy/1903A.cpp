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
	    vector<long long>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    if(k==1){
	        bool cond = true;
	        for(int i =0;i<n-1;i++){
	            if(arr[i]>arr[i+1]){
	                cond = false;
	                break;
	               
	            }
	        }
	        if(cond)cout<<"YES"<<endl;
	        else cout<<"NO"<<endl;
	    }
	    else{
	        cout<<"YES"<<endl;
	    }
	}
	
}