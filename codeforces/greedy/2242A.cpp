#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<long long>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    int maxi = *std::max_element(arr.begin(), arr.end());
	    int count = 0;
	    for(int i = 0;i<n;i++){
	        if(arr[i]>=2){
	            count++;
	        }
	    }
	    if(maxi>2){
	       cout<<"YES"<<endl;
	    }
	    else if(count>=2){
	        cout<<"YES"<<endl;
	    }
	    else {
	        cout<<"NO"<<endl;
	    }
	}

}
