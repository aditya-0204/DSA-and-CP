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
	    int c =1;
	    int maxi = 1;
	    for(int i=0;i<n-1;i++){
	        if(s[i]==s[i+1]){
	            c++;
	            maxi = max(c,maxi);
	        }
	        else{
	            c = 1;
	        }
	    }
	    cout<<maxi+1<<endl;
	    
	}
	
 
}