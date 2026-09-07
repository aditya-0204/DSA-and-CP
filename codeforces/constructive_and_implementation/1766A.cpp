#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s = to_string(n);
	    cout<<(s.length()-1)*9 + (s[0]-'0')<<endl;
	}

}
