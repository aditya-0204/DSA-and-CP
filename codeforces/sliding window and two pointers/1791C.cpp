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
	    int l = 0,r =s.length()-1;
	    int ans = 0;
	    if(s.length()==1) {
	        cout<<1<<endl;
	        continue;
	    }
	    while(l<=r){
	        if(s[l]!=s[r]){
	            l++;
	            r--;
	        }
	        else{
	            ans = r-l+1;
	            break;
	        }
	    }
	    cout<<ans<<endl;
	}
}
