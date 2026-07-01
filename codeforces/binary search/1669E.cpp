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
	    int leftsum = 0;
	    int rightsum = 0;
	    int left = 0,right= n-1;
	    int l1 = 0;
	    int l2 = 0;
	    int ans = 0;
	    while(left<=right){
	        if(leftsum<=rightsum){
	        leftsum+=arr[left];
	        left++;
	        }
	        else if(rightsum<=leftsum){
	        rightsum+=arr[right];
	        right--;
	        }
	        if(leftsum==rightsum){
	            ans = left+n-right-1;
	        }
	    }
	    cout<<ans<<endl;
	}

}
