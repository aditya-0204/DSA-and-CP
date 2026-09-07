#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int prod = 1;
	    vector<int>arr(n);
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	        prod*=arr[i];
	    }
	    int c2 = count(arr.begin(),arr.end(),2);
	    int c = 0;
	    int ind = -1;
	    for(int i = 0;i<n;i++){
	        if(arr[i]==2){
	            c++;
	        }
	        if(c==c2/2){
	            ind = i+1;
	            break;
	        }
	    }
	   if(c2%2)cout<<-1<<endl;
	   else if(prod==1)cout<<1<<endl;
	   else cout<<ind<<endl;

	}

}
