#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    long long x,y,k;
	    cin>>x>>y>>k;
	    long long s = (y*k+k+x-3)/(x-1);
	    cout<<s+k<<endl;
	}

}
