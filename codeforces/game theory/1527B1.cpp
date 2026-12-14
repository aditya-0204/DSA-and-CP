#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string  s;
	    cin>>s;
	    int c1 = count(s.begin(),s.end(),'1');
	    int c0 = count(s.begin(),s.end(),'0');
	    string ans = "";
	    if(n==1 && c1==1){
	        cout<<"DRAW"<<endl;
	    }
	    else if(c0==1||c0%2==0){
	        ans = "BOB";
	        
	    }
	    else {
	        ans = "ALICE";
	    }
	    cout<<ans<<endl;
	    
	}

}
