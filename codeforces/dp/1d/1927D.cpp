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
	    vector<int>nxt_diff(n);
	    nxt_diff[n-1] = -1;
	    for(int i =n-2;i>=0;i--){
	        if(arr[i]!=arr[i+1]){
	            nxt_diff[i] = i+1;
	        }
	        else{
	            nxt_diff[i] = nxt_diff[i+1];
	        }
	    }
	    int q;
	    cin>>q;
	    for(int i = 0;i<q;i++){
	        int l,r;
	        cin>>l>>r;
	        int x = nxt_diff[l-1];
	        if(x!=-1 && x<=r-1){
	            cout<<l<<" "<<x+1<<"\n";
	        }
	        else{
	            cout<<-1<<" "<<-1<<"\n";
	        }
	    }
	    
	}

}
