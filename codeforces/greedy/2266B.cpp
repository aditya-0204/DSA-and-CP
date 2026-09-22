#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    long long a,b,c;
	    cin>>a>>b>>c;
	    long long maxi = abs(a-b);
	    maxi = max(maxi,abs(a+c-b));
	    cout<<maxi<<endl;
	}

}
