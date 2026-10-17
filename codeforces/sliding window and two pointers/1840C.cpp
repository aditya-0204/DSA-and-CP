#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k,q;
	    cin>>n>>k>>q;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    int l = 0,r = 0;
	    int max_len =0;
	    long long sum = 0;
	    while(r<arr.size()){
	        if(arr[r]<=q){
	            max_len = r-l+1;
	        }
	        else{
	            if(max_len>=k){
	                long long x = max_len-k+1;
	                sum+=(x*(x+1)/2);
	            }
	           max_len = 0; 
	            l =r+1;
	        }
	        r++;
	    }
	    if(max_len>=k){
	        long long x = max_len-k+1;
	        sum+=(x*(x+1)/2);
	    }
	    cout<<sum<<endl;
	}

}
