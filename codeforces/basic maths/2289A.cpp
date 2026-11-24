#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes herei=
	int t;
	cin>>t;
	while(t--){
	    long long x;
	    cin>>x;
	    if(x%2!=0){
	        cout<<"Yes"<<endl;
	    }
	    else if(x%4!=0){
	        cout<<"NO"<<endl;
	    }
	    else{
	        cout<<"YES"<<endl;
	    }
	}

}
