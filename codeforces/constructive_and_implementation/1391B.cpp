#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int r,c;
	    cin>>r>>c;
	    vector<vector<char>>arr(r,vector<char>(c));
	    for(int i =0;i<r;i++){
	        for(int j = 0 ;j<c;j++){
	            cin>>arr[i][j];
	        }
	    }
	    int count = 0;
	    for(int i= 0;i<c-1;i++){
	        if(arr[r-1][i]=='D'){
	            count++;
	        }
	    }
	  
	    for(int i = 0;i<r;i++){
	        if(arr[i][c-1]=='R'){
	            count++;
	        }
	    }
	    cout<<count<<endl;
	}

}
