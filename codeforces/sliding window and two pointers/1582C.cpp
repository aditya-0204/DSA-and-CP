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
	    int ans = INT_MAX;
	    for(char ch = 'a';ch<='z';ch++){
	        int l = 0,r =  n-1;
	        int count = 0;
	        bool cond = true;
	        while(l<=r){
	            if(s[l]==s[r]){
	                l++;
	                r--;
	            }
	            else if(s[l]==ch){
	                l++;
	                count++;
	            }
	            else if(s[r]==ch){
	                r--;
	                count++;
	            }
	            else{
	                cond = false;
	                break;
	            }
	        }
	        if(cond) ans = min(ans,count);
	    }
	    if(ans==INT_MAX){
	        cout<<-1<<endl;
	    }
	    else cout<<ans<<endl;
	}

}
