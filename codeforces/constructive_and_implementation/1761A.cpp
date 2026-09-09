#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int a,b;
	    cin>>a>>b;
	    if(a+b+2<=n){
	        cout<<"YES"<<endl;
	    }
	    else if(a==b && b==n){
	        cout<<"YES"<<endl;
	    }
	    else{
	        cout<<"NO"<<endl;
	    }
	}
}
