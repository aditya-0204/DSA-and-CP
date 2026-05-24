#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin>>n;
	int d;
	cin>>d;
	int maxi = INT_MIN;
	    int count = 0;
	while(d--){
	    string s;
	    cin>>s;
	    if(s.find('0')!=string::npos){
	        count++;
	    }
	    else{
	        count = 0;
	    }
	   maxi = max(count,maxi);
	}
	cout<<maxi<<endl;
}
