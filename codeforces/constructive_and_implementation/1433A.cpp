#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int count = 0;
	    int k = n;
	    int d = 0;
	    while(k>0){
	        d = k%10;
	        count++;
	        k = k/10;
	    }
	    cout<<(d-1)*10+(count*(count+1)/2)<<endl;
	}

}
