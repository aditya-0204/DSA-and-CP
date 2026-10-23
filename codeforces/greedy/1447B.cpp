#include <bits/stdc++.h>
using namespace std;

bool cmp(int a, int b){
    return a<b;
}

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    vector<vector<int>>arr(n,vector<int>(m));
	    int neg = 0;
	    int mini = INT_MAX;
	    int sum = 0;
	    for(int i = 0;i<n;i++){
	        for(int j = 0;j<m;j++){
	            cin>>arr[i][j];
	            if(arr[i][j]<=0){
	                neg++;
	            }
	            mini = min(mini,abs(arr[i][j]));
	            sum+=abs(arr[i][j]);
	        }
	    }
	    if(neg%2!=0){
	        cout<<sum-2*mini<<endl;
	    }
	    else{
	        cout<<sum<<endl;
	    }
	    
	}

}
