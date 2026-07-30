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
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	    }
	    vector<int>ind;
	   for(int i = 1;i<n-1;i++){
	       if(arr[i]<min(arr[i+1],arr[i-1])){
	           ind.push_back(arr[i]);
	       }
	   }
	   sort(ind.begin(),ind.end());
	   reverse(ind.begin(),ind.end());
	   //for(int i =0;i<ind.size();i++){
	   //    cout<<ind[i]<<" ";
	   //}
	   for(int i= 0;i<ind.size();i++){
	       for(int j =1;j<n-1;j++){
	           if(ind[i]==arr[j]){
	               if(arr[j]<min(arr[j+1],arr[j-1])){
	               arr[j-1] = arr[j];
	               arr[j+1] = arr[j];
	                   
	               }
	           }
	       }
	   }
	   
	    int sum = std::accumulate(arr.begin(), arr.end(), 0);
	    cout<<sum<<endl;
	}

}
