#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s;
	cin>>s;
	vector<int>ans;
	for(int i  =0;i<s.length()-1;i++){
	    if(s[i]==s[i+1]) ans.push_back(1);
	    else ans.push_back(0);
	}
	int m;
	cin>>m;
	int sum = 0;
	vector<int>prefixsum;
	prefixsum.push_back(0);
	for(int i = 0;i<ans.size();i++){
	    sum+=ans[i];
	    prefixsum.push_back(sum);
	}
	for(int i = 0;i<m;i++){
	    int l,r;
	    cin>>l>>r;
	    cout<<prefixsum[r-1]-prefixsum[l-1]<<endl;
	    
	}

}
