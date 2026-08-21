#include <bits/stdc++.h>
using namespace std;
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,x;
	    cin>>n>>x;
	    vector<int>arr(n);
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	    }
	    int max_diff = arr[0];
	    int last_diff = abs(x -arr[n-1]);
	    for(int i =0;i<n-1;i++){
	        max_diff = max(max_diff,abs(arr[i]-arr[i+1]));
	    }
	    max_diff = max(max_diff,2*last_diff);
	    cout<<max_diff<<endl;
	    
	}

}
