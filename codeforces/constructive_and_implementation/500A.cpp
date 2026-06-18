#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,t;
	cin>>n>>t;
	vector<int>arr(n-1);
	for(int i= 0;i<n-1;i++){
	    cin>>arr[i];
	}
	string s = "NO";
	int pos = 1;
	for(int i =0;i<n-1;i++){
	    if(pos<t){
	        pos+=arr[pos-1];
	    }
	}
	if(pos==t){
	    cout<<"YES"<<endl;
	    
	}
	else cout<<"NO"<<endl;

}
