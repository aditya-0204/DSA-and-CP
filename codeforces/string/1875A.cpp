#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b,n;
	    cin>>a>>b>>n;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    long long sum = b;
	    for(int i= 0;i<n;i++){
	        sum+=min(arr[i],a-1);
	    }
	    cout<<sum<<endl;
	    
	}

}
