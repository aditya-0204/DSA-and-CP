#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    cout<<2<<endl;
	    int a = n;
	    for(int b = a-1;b>=1;b--){
	        cout<<a<<" "<<b<<endl;
	        a = (a+b+1)/2;
	    }
	}

}
