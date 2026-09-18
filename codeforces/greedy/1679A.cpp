#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    long long n;
	    cin>>n;
	    if(n%2==1 || n<4){
	        cout<<-1<<endl;
	        continue;
	    }
	    long long mini  = (n+6-1)/6;
	    long long maxi  = n/4;
	    cout<<mini<<" "<<maxi<<endl;
	}
 
}