#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	    }
	    vector<int>bits(30);
	    for(int i = 0;i<n;i++){
	        for(int j= 0;j<30;j++){
	            if((arr[i]>>j)&1){
	                bits[j]++;
	            }
	        }
	    }
	    int g= 0;
	    for(int i =0;i<30;i++){
	        g = gcd(g,bits[i]);
	    }
	    for(int i= 1;i<=n;i++){
	        if(g%i==0){
	            cout<<i<<" ";
	        }
	    }
	    cout<<"\n";
	}

}
