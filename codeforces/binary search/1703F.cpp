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
	    vector<pair<int,int>>vp;
	    for(int i = 0;i<n;i++){
	        if(arr[i]<(i+1)){
	            vp.push_back({arr[i],i+1});
	        }
	    }
	    sort(vp.begin(),vp.end());
	    long long count = 0;
	    int j =0;
	    for(int i= 0;i<vp.size();i++){
	        int idx = vp[i].second;
	        int low = i+1, high = vp.size()-1;
	        int first_valid = vp.size();
	        while(low<=high){
	            int mid = low +(high-low)/2;
	            if(vp[mid].first >idx){
	                first_valid = mid;
	                high =mid-1;
	            }
	            else{
	                low = mid +1;
	            }
	        }
	        count+=(vp.size() - first_valid);
	        
	    }
	    cout<<count<<"\n";
	    
	}
}
