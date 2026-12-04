#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    vector<vector<int>>arr(n,vector<int>(m));
	    for(int i= 0;i<n;i++){
	        for(int j = 0;j<m;j++){
	            cin>>arr[i][j];
	        }
	    }
	    long long total = 0;
	    for(int j =0;j<m;j++){
	        vector<int>temp;
	        for(int i = 0;i<n;i++){
	            temp.push_back(arr[i][j]);
	        }
	        sort(temp.begin(),temp.end());
	        long long prefix = 0;
	        for(int i = 0;i<n;i++){
	            total+=(long long)temp[i]*i-prefix;
	            prefix+=temp[i];
	        }
	    }
	    cout<<total<<endl;
	}

}
