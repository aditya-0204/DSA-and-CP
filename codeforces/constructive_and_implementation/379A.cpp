#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes her
	int a,b;
	cin>>a>>b;
	int ans  =a;
	int r = b;
	while(a>=b){
	    ans+=a/b;
	    a = a/b + a%b;
	}
	cout<<ans<<endl;
 
}