#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<long long >arr(n);
	    long long odd = 0;
	    long long even = 0;
	    for(int i =0;i<n;i++){
	        cin>>arr[i];
	        if(i%2==0){
	            even = gcd(even,arr[i]);
	        }
	        else{
	            odd = gcd(odd,arr[i]);
	        }
	    }
	    bool first = true;
	    bool second = true;
	    for(int i = 0;i<n;i++){
	        if(i%2==0 && arr[i]%odd==0){
	            second = false;
	        }
	        else if(i%2!=0 && arr[i]%even==0) {
	            first = false;
	        }
	    }
	    if(first)cout<<even<<endl;
	    else if(second) cout<<odd<<endl;
	    else cout<<0<<endl;
	    
	}

}
