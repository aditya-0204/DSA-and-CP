#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s;
	cin>>s;
	int sum = 0;
	int curr = 0;
	for(int i = 0;i<s.length();i++){
	    int ch = abs(curr-(s[i]-'a'));
	    int mini = min(ch,26-ch);
	    sum+=mini;
	    curr = s[i]-'a';
	}
	cout<<sum<<endl;

}
