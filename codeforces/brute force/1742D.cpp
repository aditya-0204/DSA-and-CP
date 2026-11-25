#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(1001,-1);
	    for(int i = 1;i<=n;i++){
	        int x;
	        cin>>x;
	        arr[x] = i;
	    }
	    int maxi = -1;
	    for(int i = 1;i<=1000;i++){
	        for(int j = 1;j<=1000;j++){
	            if(arr[i]!=-1 && arr[j]!=-1 && gcd(i,j)==1){
	                if(arr[i]+arr[j]>maxi){
	                    maxi = arr[i]+arr[j];
	                }
	            }
	        }
	    }
	    cout<<maxi<<endl;
	    
	}
	

}
