#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b,c;
	    cin>>a>>b>>c;
	    int d1 = abs(b-a);
	    int d2 = abs(c-b);
	    if((a==b&& b==c)|| d1>1 || d2>1 || (a+b+c)%3!=0){
	        cout<<"No"<<endl;
	    }
	    else{
	        cout<<"YES"<<endl;
	    }
	}

}
