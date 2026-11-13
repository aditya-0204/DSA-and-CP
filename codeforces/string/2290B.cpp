#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    bool red = true;
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    int c =0;
	    for(int i = 0;i<s.length();i++){
	        if(s[i]=='B'){
	            if(red){
	                red = !red;
	                c++;
	            }
	        }
	        else if(s[i]=='R'){
	            if(!red){
	                red = !red;
	                c++;
	            }
	        }
	       red = !red;
	    }
	    cout<<c<<endl;
	}

}
