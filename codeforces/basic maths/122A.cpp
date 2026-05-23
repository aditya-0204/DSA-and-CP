#include <bits/stdc++.h>
using namespace std;

int main() {
	string s;
	cin>>s;
	int c = 0;
	for(int i =0;i<s.length();i++){
	    if(s[i]=='4'||s[i]=='7'){
	        c++;
	    }
	}
	bool cond= false;
	if(c==s.length()){
	    cond = true;
	} 
	int n = stoi(s);
	if(cond){
	    cout<<"YES"<<endl;
	}
	else {
	    if(n%4==0||n%7==0||n%47==0||n%447==0||n%747==0){
	        cout<<"YES"<<endl;
	    }
	    else cout<<"NO"<<endl;
	}

}
