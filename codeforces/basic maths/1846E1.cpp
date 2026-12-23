#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    bool found = false;
	    for(int i = 2;i<=1000;i++){
	        long long sum = 1 + i + i*i;
	        long long current = i*i;
	        while(sum<=1000000){
	            if(sum==n){
	                found = true;
	                break;
	            }
	            current*=i;
	            sum+=current;
	            
	        }
	    }
	        if(found) cout<<"YES"<<"\n";
	        else cout<<"NO"<<"\n";
	}

}
