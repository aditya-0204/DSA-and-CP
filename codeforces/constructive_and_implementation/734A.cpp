#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	string s;
	cin>>s;
	int ca = count(s.begin(),s.end(),'A');
	int cb = count(s.begin(),s.end(),'D');
	if(ca>cb){
	    cout<<"Anton"<<endl;
	}
	else if(cb>ca){
	    cout<<"Danik"<<endl;
	}
	else{
	    cout<<"Friendship"<<endl;
	}

}
