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
	    int maxi = n;
	    int mini = 1;
	    int l = 0, r =n-1;
	    int ans1 = -1;
	    int ans2 = -1;
	    bool cond = false;
	    while(l<r){
	        if((arr[l]!=maxi && arr[l]!=mini) && (arr[r]!=maxi && arr[r]!=mini)){
	           ans1 = l;
	           ans2 = r;
	           break;
	        }
	        else{
	            if(arr[l]==mini){
	                l++;
	                mini++;
	                
	            }
	            else if(arr[l]==maxi){
	                maxi--;
	                l++;
	            }
	            else if(arr[r]==mini){
	                r--;
	                mini++;
	            }
	            else if(arr[r]==maxi){
	                maxi--;
	                r--;
	            }
	        }
	    }
	    if(ans1!=-1 && ans2!=-1){
	        cout<<ans1+1<<" "<<ans2+1<<endl;
	    }
	    else{
	        cout<<-1<<endl;
	    }
	    
	}

}
