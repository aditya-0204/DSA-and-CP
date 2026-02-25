#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;
	cin>>s;
	int ma = 1;
	int c = 1;
	for(long long i= 0; i<s.length()-1; i++) {
		if(s[i]==s[i+1]) {
			c++;
		}
		else {
			c = 1;

		}
		ma = max(ma,c);
	}
	cout<<ma<<endl;
	return 0;
}