#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    string s;
	    cin>>s;
	    map<char,int>mp;
	    for(int i = 0;i<s.length();i++){
	        mp[s[i]]++;
	    }
	    int c = 0;
	    for(auto it:mp){
	        if(it.second%2!=0){
	            c++;
	        }
	    }
	    if(c<=(k+1)){
	        cout<<"YES"<<endl;
	        
	    }
	    else cout<<"NO"<<endl;   
	}

}
