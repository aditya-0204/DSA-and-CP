#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,r,b;
	    cin>>n>>r>>b;
	    int gaps= b+1;
	    int miniallow = r/gaps;
	    int rest = r- gaps*miniallow;
	    string ans = "";
	    for(int i = 0;i<gaps;i++){
	        ans+=string(miniallow,'R');
	        if(rest>0){
	            ans+=string(1,'R');
	            rest--;
	        }
	        if(i<b){
	            ans+='B';
	        }
	    }
	    cout<<ans<<endl;
	}

}
