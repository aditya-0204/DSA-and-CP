#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int k;
	    cin>>k;
	    string s;
	    cin>>s;
	    int l =1,r = k;
	    int ans = count(s.begin(),s.begin()+k,'W');
	    int count = ans;
	    while(r<s.length()){
	        if(s[l-1]=='W'){
	            count--;
	        }
	        if(s[r]=='W'){
	            count++;
	        }
	        ans = min(ans,count);
	        l++;
	        r++;
	    }
	    cout<<ans<<endl;
	}

}
