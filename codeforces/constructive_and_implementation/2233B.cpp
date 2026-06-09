#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr;
	    for(int i = 1;i<=n;i++){
	        arr.push_back(i);
	    }
	    for(int i = 1;i<=n;i++){
	        arr.push_back(i);
	        arr.push_back(i);
	    }
	    if(n%2==0){
	        
	    for(int i = 1;i<=n;i++){
	        arr.push_back(i);
	    }
	    }
	    else{
	        for(int i = 2;i<=n;i++){
	            arr.push_back(i);
	        }
	        arr.push_back(1);
	    }
	    
	    for(int i = 0;i<arr.size();i++){
	        cout<<arr[i]<<" ";
	    }
	    cout<<endl;
	}
	
 
}