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
	    vector<int>ans;
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	        if(arr[i]!=i){
	           ans.push_back(i);
	        }
	    }
	    int maxi = ans[0];
	    for(int i = 0;i<ans.size();i++){
	        maxi&=ans[i];
	    }
	    cout<<maxi<<endl;
	   
	}

}
