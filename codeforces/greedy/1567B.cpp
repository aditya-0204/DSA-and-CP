#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	vector<long long>xorr;
	long long xorrr = 0;
	for(int i =0;i<1000000;i++){
	    xorrr^=i;
	    xorr.push_back(xorrr);
	}
	int t;
	cin>>t;
	while(t--){
	    int n,x;
	    cin>>n>>x;
	    int xrr  = xorr[n-1];
	    if(xrr==x){
	        cout<<n<<endl;
	    }
	    else if((xrr^x)!=n){
	        cout<<n+1<<endl;
	    }
	    else{
	        cout<<n+2<<endl;
	    }
	}

}
