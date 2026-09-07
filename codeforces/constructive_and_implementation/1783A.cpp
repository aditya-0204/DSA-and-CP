#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int prod = 1;
	    vector<int>arr(n);
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	    }
	    sort(arr.begin(),arr.end());
	    swap(arr[0],arr[n-1]);
	    swap(arr[1],arr[n-1]);
	    if(arr[0]==arr[1]){
	        cout<<"NO"<<endl;
	    }
	    else{
	        cout<<"YES"<<endl;
	        for(int i= 0;i<n;i++){
	            cout<<arr[i]<<" ";
	        }
	        cout<<endl;
	    }
	}

}
