#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,x,m;
	    cin>>n>>x>>m;
	    int valid_l = x;
	    int valid_r = x;
	    for(int i =0;i<m;i++){
	        int l,r;
	        cin>>l>>r;
	        if(valid_l<=r && valid_r>=l){
	            valid_l = min(valid_l,l);
	            valid_r = max(valid_r,r);
	        }
	    }
	    cout<<valid_r-valid_l+1<<"\n";
	}
	

}
