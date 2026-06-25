#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,m;
	cin>>n>>m;
	int twoes = n/2;
	int ones = n%2;
	int total = twoes + ones;
	int extra = total%m;
	
	int ans = total;
	if(extra!=0){
	ans +=(m-extra);
	}
	if(n<m){
	    cout<<-1<<endl;
	}
	else cout<<ans<<endl;

}
