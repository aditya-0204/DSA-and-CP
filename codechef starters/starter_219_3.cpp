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
	    int min = 0;
	    int max = 0;
	    stack<int>mini;
	    for(int i =arr.size()-1;i>=0;i--){
	        mini.push(arr[i]);
	        
	    }
	    stack<int>maxi;
	    for(int i = 0;i<arr.size();i++){
	        maxi.push(arr[i]);
	    }
	    while(mini.size()!=1){
	        int front = mini.top();
	        mini.pop();
	        min = mini.top();
	        mini.pop();
	        mini.push(2*min+front);
	        
	    }
	    while(maxi.size()!=1){
	        int front = maxi.top();
	        maxi.pop();
	        front = 2*front;
	        max = maxi.top();
	        maxi.pop();
	        maxi.push(max+front);
	        
	    }
	    cout<<mini.top()<<" "<<maxi.top()<<endl;
	    
	}

}
