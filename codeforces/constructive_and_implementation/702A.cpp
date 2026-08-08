#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i = 0;i<n;i++){
	    cin>>arr[i];
	}
	
	int l = 0, r= 1;
	int maxi= 1;
	int length = 1;
	while(r<n){
	    if(arr[r]>arr[r-1]){
	        length = r-l+1;
	        maxi = max(maxi,length);
	    }
	    else{
	        l = r;
	    }
	   r++;
	}
	cout<<maxi<<endl;

}
