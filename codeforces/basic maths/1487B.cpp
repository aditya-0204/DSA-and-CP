#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int k;
	    cin>>k;
	    if(n%2==0){
	        cout<<(k-1)%n +1<<"\n";
	    }
	    else{
	        // have to take k-1 steps 
	        int skips = (k-1)/(n/2); // every n steps
	        int total = (k-1) + skips;
	        cout<<(total)%n +1<<"\n";
	    }
	}
}
