#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    long long n,k;
	    cin>>n>>k;
	    if(n>=k*k&& n%2==k%2) cout<<"YES"<<endl;
	    else cout<<"NO"<<endl;
	}

}
