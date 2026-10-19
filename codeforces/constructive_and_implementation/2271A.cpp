#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b;
	    cin>>a>>b;
	    if(b>a+1){
	        cout<<-1<<endl;
	    }
	    else{
	        if(a%2 && b%2){
	            cout<<a<<endl;
	        }
	        else if(a%2==0 && b%2==0){
	            cout<<a<<endl;
	        }
	        else{
	            cout<<a+1<<endl;
	        }
	    }
	}

}
