#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    long long a = 1;
	    for(int i = 2;1LL*i*i<=n;i++){
	        if(n%i==0){
	            a = n/i;
	            break;
	        }
	        
	    }
	    cout<<a<<" "<<n-a<<endl;
	}

}
