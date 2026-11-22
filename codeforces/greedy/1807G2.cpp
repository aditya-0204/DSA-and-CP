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
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    sort(arr.begin(),arr.end());
	    long long sum =1LL*arr[0];
	        
	    bool cond = (arr[0]==1);
	    for(int i =1;i<n;i++){
	        if(arr[i]>sum){
	            cond = false;
	            break;
	        }
	        sum+=arr[i];
	    }
	    if(cond){
	        cout<<"YES"<<endl;
	    }
	    else{
	        cout<<"NO"<<endl;
	    }
	}

}
