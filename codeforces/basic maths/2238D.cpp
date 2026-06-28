#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int diffprime = 0;
	    int n;
	    cin>>n;
	    int total =0;
	    for(int i = 2;i*i<=n;i++){
	        if(n%i==0){
	            diffprime++;
	        }
	        while(n%i==0){
	            total++;
	            n /=i;
	        }
	    }
	    if(n>1){
	        total++;
	        diffprime++;
	    }
	    cout<<total+diffprime-1<<endl;
	    
	}

}
