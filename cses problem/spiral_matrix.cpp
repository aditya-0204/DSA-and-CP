#include<bits/stdc++.h>
using namespace std;
int main() {
	long long t;
	cin>>t;
	while(t--) {
		long long x,y;
		cin>>x>>y;
		long long k = max(x,y);
		if(k%2==0) {
			if(k==x) k= k*k -y +1;
			else k = (k-1)*(k-1) + x;
		}
		else {
			if(k==y) k = k*k-x+1;
			else k= (k-1)*(k-1) + y;
		}
		cout<<k<<endl;
	}
}