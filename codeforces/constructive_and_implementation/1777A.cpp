#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++) cin>>arr[i];
	    int total = 0;
	    for(int i = 0;i<n-1;i++){
	        if(arr[i]%2==arr[i+1]%2){
	            total++;
	        }
	    }
	    cout<<total<<endl;
	}

}
