#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	string s;
	cin>>s;
	string ans = "";
	int c = 1;
	for(int i = 0;i<n;i+=c){
	    ans+=s[i];
	    c++;
	}
	cout<<ans<<endl;

}
