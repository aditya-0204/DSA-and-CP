#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int k;
	    cin>>k;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    vector<int>b(n);
	    for(int i = 0;i<n;i++){
	        cin>>b[i];
	    }
	    int c = 0;
	    int sumA = 0;
	    int maxi = INT_MIN;
	    int total = 0;
	    for(int i = 0;i<min(n,k);i++){
	        sumA+=arr[i];
	        maxi = max(maxi,b[i]);
	        total = max(total,sumA+(k-i-1)*maxi);
	    }
	        cout<<total<<endl;
	}

}
