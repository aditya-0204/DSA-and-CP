#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    string s;
	    cin>>s;
	    set<char>st;
	    int ind = 0;
	    for(int k = 0;k<s.length();k++){
	        if(st.find(s[k])==st.end()){
	            st.insert(s[k]);
	            ind = k+1;
	        }
	        else{
	            break;
	        }
	    }
	    bool cond = true;
	    for(int i = ind;i<s.length();i++){
	        if(s[i]!=s[i-ind]){
	            cond = false;
	            break;
	        }
	    }
	    if(cond){
	        cout<<"YEs"<<endl;
	    }
	    else cout<<"NO"<<endl;
	    
	}

}
