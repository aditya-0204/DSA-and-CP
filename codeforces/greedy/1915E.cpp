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
	    long long even_sum = 0;
	    long long odd_sum = 0;
	    map<long long,bool>mp;
	    mp[0] = true;
	    bool found = false;
	    for(int i =0;i<n;i++){
	        if(i%2==0){
	            even_sum+=arr[i];
	        }
	        else{
	            odd_sum+=arr[i];
	        }
	        long long diff = even_sum - odd_sum;
	        if(mp.find(diff)!=mp.end()){
	            found =true;
	            break;
	        }
	        else mp[diff] = true;
	    }
	    if(found)cout<<"Yes"<<endl;
	    else cout<<"No"<<endl;
	}
 
}