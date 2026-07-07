#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    long long n;
	    cin>>n;
	    int a = 0;
	    for(int i = 2;i*i<=n;i++){
	        if(n%i==0){
	            a = i;
	            n= n/i;
	            break;
	        }
	    }
	    int b = 0;
	    for(int i = a+1;i*i<=n;i++){
	        if(n%i==0){
	            b = i;
	            n = n/i;
	            break;
	        }
	    }
	    if(a!=0 && b!=0&& n!=0){
	        if(a!=b && b!=n && n!=a){
	            
	        cout<<"YES"<<endl;
	        cout<<a<<" "<<b<<" "<<n<<" "<<endl;
	        }
	        else {
	            cout<<"NO"<<endl;
	        }
	    }
	    else{
	        cout<<"NO"<<endl;
	    }
	}

}
