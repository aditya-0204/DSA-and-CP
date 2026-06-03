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
	    int c= 0;
	        int z = 0;
	        int ones = 0;
	    for(int i = 0;i<n;i++){
	        
	        if(s[i]=='1' ) ones++;
            else z++;
            if(ones>=z) c++;
	        
	    }
	    cout<<c<<endl;
	}

}
