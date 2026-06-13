#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s;
	cin>>s;
	int lower = 0;
	int capital = 0;
	string ans = "";
	for(int i = 0;i<s.length();i++){
	    if(islower(s[i])){
	        lower++;
	    }
	    else capital++;
	    ans+=tolower(s[i]);
	}
	if(capital==s.length()){
	    cout<<ans<<endl;
	}
	else if(capital+1==s.length() && islower(s[0])){
	    ans[0] = toupper(ans[0]);
	    cout<<ans<<endl;
	}
	else{
	    cout<<s<<endl;
	}

}
