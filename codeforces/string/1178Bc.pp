#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s;
	cin>>s;
	int c = 0;
	for(int i= 0;i<s.length()-1;i++){
	    if(s[i]==s[i+1] && s[i]=='v'){
	        c++;
	    }
	}
	long long total =0;
	long long left_w = 0;
	for(int i =0;i<s.length()-1;i++){
	    if(s[i]==s[i+1] && s[i]=='v'){
	        left_w++;
	    }
	    else if(s[i]=='o'){
	        total+=(c-left_w)*left_w;
	    }
	}
	cout<<total<<endl;
	

}
