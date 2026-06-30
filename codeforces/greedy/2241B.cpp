#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    string s;
	    cin>>s;
	    int n = s.length();
	    string ans= "1";
	    if(n==1){
	        cout<<11<<endl;
	    }
	    else{
	        ans += string(n-1,'0');
	        ans+="1";
	        cout<<ans<<endl;
	    }
	}

}
