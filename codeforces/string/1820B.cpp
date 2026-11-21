#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    string s;
	    cin>>s;
	    int r = 0;
	    int count = 0;
	    int maxi = 0;
	    while(r<s.length()){
	        if(s[r]=='1'){
	            count++;
	            maxi = max(maxi,count);
	        }
	        else{
	            count = 0;
	        }
	        r++;
	        
	    }
	    int pre = 0,suff = 0;
	    while(pre<s.length() && s[pre]=='1'){
	        pre++;
	    }
	    while(suff<s.length() && s[s.length()-1-suff]=='1'){
	        suff++;
	    }
	    if(pre==s.length()) maxi = pre;
	    else maxi = max(maxi,pre+suff);
	    if(maxi==s.length()){
	        cout<<1LL*s.length()*s.length()<<endl;
	    }
	    else{
	        long long a = (maxi+1)/2;
	        long long b = (maxi+2)/2;
	        cout<<a*b<<endl;
	    }
	}

}
