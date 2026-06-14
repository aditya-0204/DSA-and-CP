#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,m;
	cin>>n>>m;
	vector<int>arr(m);
	long long step = 0;
	int curr = 1;
	for(int i =0 ;i<m;i++){
	    cin>>arr[i];
	    
	}
	for(int i =0 ;i<m;i++){
	    if(abs(curr-arr[i])!=0){
	        if(curr>arr[i]){
	            long long a = abs(curr-arr[i]);
	            step+=n-a;
	        }
	        else{
	            step+=abs(curr-arr[i]);
	        }
	        curr = arr[i];
	    }
	}
	cout<<step<<endl;
	
}
