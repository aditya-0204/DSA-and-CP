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
	    for(int i =0;i<n;i++){
	        cin>>arr[i];
	    }
	    int curr_min = arr[0];
	    int curr_max = arr[0];
	    int c =0;
	    for(int i = 0;i<n;i++){
	        curr_max = max(curr_max,arr[i]);
	        curr_min = min(curr_min, arr[i]);
	        if(arr[i]-curr_min>k || curr_max-arr[i]>k){
	            c++;
	            i++;
	            curr_min = arr[i];
	            curr_max = arr[i];
	        }
	        
	    }
	    cout<<c<<endl;
	}

}
