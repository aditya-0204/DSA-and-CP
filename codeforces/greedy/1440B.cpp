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
	    vector<int>arr(n*k);
	    for(int i =0;i<n*k;i++){
	        cin>>arr[i];
	    }
	    sort(arr.begin(),arr.end());
	    int ind = n*k - n/2 -1 ;
	    long long sum = 0;
	    for(int i =0;i<k;i++){
	        sum+=arr[ind];
	        ind = ind - n/2 -1;
	    }
	    cout<<sum<<endl;
	    
	}

}
