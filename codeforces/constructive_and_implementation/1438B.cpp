#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    map<int,int>mp;
	    for(int i = 0;i<n;i++){
	        int x;
	        cin>>x;
	        mp[x]++;
	        
	    }
	    bool cond = false;
	    for(auto it:mp){
	        if(it.second>1){
	            cond = true;
	            break;
	        }
	    }
	    if(cond){
	        cout<<"YES"<<endl;
	    }
	    else{
	        cout<<"NO"<<endl;
	    }
	}

}
