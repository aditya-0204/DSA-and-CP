#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int  n;
	    cin>>n;
	    int w;
	    cin>>w;
	    multiset<int>ms;
	    vector<int>arr(n);
	    vector<bool>marked(n,false);
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	        ms.insert(arr[i]);
	    }
	    int height = 1;
	    int space = w;
	    while(!ms.empty()){
	        auto it = ms.upper_bound(space);
	        if(it!=ms.begin()){
	            it--;
	            space-=*it;
	            ms.erase(it);
	        }
	        else{
	            height++;
	            space = w;
	        }
	        
	    }
	    cout<<height<<endl;
	    
	}

}
