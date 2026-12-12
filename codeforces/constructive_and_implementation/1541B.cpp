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
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    int count = 0;
	    for(int i =0;i<n;i++){
	        long long start = arr[i] - i -2;
	        while(start<=i){
	            start+=arr[i];
	        }
	        for(int j = start;j<n;j+=arr[i]){
	            if(1LL*arr[i]*arr[j]==i+j+2){
	                count++;
	            }
	        }
	    }
	    cout<<count<<endl;
	}

}
