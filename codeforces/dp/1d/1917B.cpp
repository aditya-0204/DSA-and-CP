#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    vector<bool>seen(26,false);
	    int sum = 0;
	    for(int i =0;i<n;i++){
	        if(!seen[s[i]-'a']){
	            sum+=n-i;
	            seen[s[i]-'a'] = true;
	        }
	    }
	    cout<<sum<<endl;
	}

}
