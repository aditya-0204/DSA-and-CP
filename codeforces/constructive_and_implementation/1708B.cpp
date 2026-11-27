#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,l,r;
	    cin>>n>>l>>r;
	    vector<int>arr;
	        for(int i =1;i<=n;i++){
	            int ai = ((l-1)/i + 1)*i;
	            if(ai<=r){
	                arr.push_back(ai);
	            }
	        }
	     if(arr.size()==n){
	         cout<<"Yes"<<endl;
	         for(int i= 0;i<arr.size();i++){
	             cout<<arr[i]<<" ";
	         }
	         cout<<endl;
	     }
	     else{
	         cout<<"NO"<<endl;
	     }
	}

}
