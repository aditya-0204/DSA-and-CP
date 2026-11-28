#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    sort(arr.begin(),arr.end());
	    int i = 0,j = 1;
	    bool found = false;
	    while(j<n){
	        if(i==j){
	            j++;
	            continue;
	        }
	        int diff = arr[j]-arr[i];
	        if(diff==k){
	            found = true;
	            break;
	        }
	        else if(diff<k){
	            j++;
	        }
	        else if(diff>k){
	            i++;
	        }
	    }
	    if(found)cout<<"Yes"<<endl;
	    else cout<<"No"<<endl;
	}

}
