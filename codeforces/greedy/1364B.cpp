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
	    for(int i =0;i<n;i++){
	        cin>>arr[i];
	    }
	    vector<int>peak;
	    peak.push_back(arr[0]);
	    for(int i= 1;i<n-1;i++){
	        if((arr[i]>arr[i-1] && arr[i]>arr[i+1]) || (arr[i]<arr[i-1] && arr[i]<arr[i+1])){
	            peak.push_back(arr[i]);
	        }
	    }
	    peak.push_back(arr[n-1]);
	    cout<<peak.size()<<"\n";
	    for(int i = 0;i<peak.size();i++){
	        cout<<peak[i]<<" ";
	    }
	    cout<<"\n";
	}

}
