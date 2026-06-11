#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	int c1 = 0;
	int c2 = 0;
	for(int i= 0;i<n;i++){
	    int m,c;
	    cin>>m>>c;
	    if(m>c){
	        c1++;
	    }
	    else if(c>m){
	        c2++;
	    }
	}
	if(c1>c2){
	    cout<<"Mishka"<<endl;
	}
	else if(c1==c2){
	    cout<<"Friendship is magic!^^"<<endl;
	}
	else{
	    cout<<"Chris"<<endl;
	}

}
