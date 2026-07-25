#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    long long n,x,y;
	    cin>>n>>x>>y;
	    long long dx = n/x;
	    long long dy = n/y;
	    long long lcm= x*y/gcd(x,y);
	    lcm = n/lcm;
	    dx = dx - lcm;
	    dy = dy - lcm;
	    long long ans1 = n*(1+n)/2 -(n-dx)*(n-dx+1)/2; 
	    cout<<ans1-dy*(dy+1)/2<<endl;
	    
	}
}
