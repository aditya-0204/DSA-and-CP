#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	map<char,int>mp;
	int k;
	cin>>k;
	string s;
	cin>>s;
	for(int i = 0;i<s.length();i++){
	    mp[s[i]]++;
	}
	int req_size = s.length()/k;
	string req_str = "";
	for(auto it:mp){
	    if(it.second%k!=0){
	        cout<<-1<<endl;
	        return 0;
	    }
	    req_str+=(it.second/k,it.first);
	}
	for(int i = 0;i<k;i++){
	    cout<<req_str;
	}
	

}
