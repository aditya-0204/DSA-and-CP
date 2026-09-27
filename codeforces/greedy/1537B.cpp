#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    int x1,y1;
	    cin>>x1>>y1;
	    int d1 = abs(n-x1) + abs(m-y1);
	    int d2 = abs(n-x1) + abs(1-y1);
	    int d3 = abs(1-x1) + abs(1-y1);
	    int d4 = abs(1-x1) + abs(m-y1);
	   if(d1+d3>=d2+d4){
	       cout<<n<<" "<<m<<" "<<1<<" "<<1<<endl;
	   }
	   else{
	       cout<<n<<" "<<1<<" "<<1<<" "<<m<<endl; 
	   }
	    
	    
	}

}
