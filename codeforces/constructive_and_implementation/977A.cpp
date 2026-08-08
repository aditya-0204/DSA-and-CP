#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,k;
	cin>>n>>k;
	while(n>1 && k>0){
	    if(n%10==0){
	        n=n/10;
	    }
	    else
	    {
	        n--;
	    }
	        k--;
	}
	cout<<n<<endl;
}
