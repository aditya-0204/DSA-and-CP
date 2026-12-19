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
	    for(int i =0;i<n;i++){
	        cin>>arr[i];
	    }
	    map<int,int>mp;
	    for(int i =0;i<n;i++){
	        for(int j= 2;j*j<=arr[i];j++){
	            int c = 0;
	            while(arr[i]%j==0){
	                arr[i] = arr[i]/j;
	                c++;
	            }
	            if(c>0) mp[j]+= c;
	        }
	            if(arr[i]>1){
	                mp[arr[i]]+=1;
	            }
	    }
	    bool cond = true;
	    for(auto it:mp){
	        if(it.second%n){
	            cond = false;
	            break;
	        }
	    }
	    if(cond) cout<<"YES"<<"\n";
	    else cout<<"NO"<<"\n";
	}

}
