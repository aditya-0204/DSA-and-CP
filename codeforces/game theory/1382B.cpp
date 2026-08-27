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
	    int ind =-1;
		for(int i=0 ;i<n;i++){
			if(arr[i]>1){
				ind = i;
				break;
			}
		}
		if(ind==-1){	
			if(n%2){
				cout<<"First"<<endl;
			}
			else{
				cout<<"Second"<<endl;
			}
		}
		else{
			if(ind%2){
				cout<<"Second"<<endl;
			}
			else{
				cout<<"First"<<endl;
			}
		}
	}
	

}
