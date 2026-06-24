#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    int mini = INT_MAX;
	    vector<int>arr(n);
	    int even = 0;
	    for(int i=0;i<n;i++){
	        cin>>arr[i];
	        
	        int x= arr[i]%k;
	        if(x!=0){
	        mini = min(mini,k-x);
	        }
	        else{
	        mini = 0;
	        } 
	        if(arr[i]%2==0){
	            even++;
	        }
	    }
	    int need = 0;
	    if(k!=4)cout<<mini<<endl;
	    else{
	        if(even==0){
	            need  = 2;
	        }
	        else if(even==1){
	            need = 1;
	        }
	        else{
	            need = 0;
	        }
	        cout<<min(need,mini)<<endl;
	    }
	}
}
