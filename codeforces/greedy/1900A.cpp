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
	    int single_dot = 0;
	    for(int i=0;i<n;i++){
	        if(s[i]=='.'){
	            single_dot++;
	        }
	    }
	    if(n<3){
	        cout<<single_dot<<endl;
	        continue;
	    }
	    int three_count = 0;
	    for(int i = 1;i<=n-2;i++){
	        if(s[i-1]=='.'&& s[i]=='.' && s[i+1]=='.'){
	            three_count++;
	        }
	    }
	    if(three_count>0){
	        cout<<2<<endl;
	    }
	    else{
	        cout<<single_dot<<endl;
	    }
	}

}
