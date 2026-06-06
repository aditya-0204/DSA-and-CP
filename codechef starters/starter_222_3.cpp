#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    vector<int>arra(n);
	    vector<int>arrb(m);
	    for(int i =0;i<n;i++){
	        cin>>arra[i];
	    }
	    for(int i = 0;i<m;i++){
	        cin>>arrb[i];
	    }
	    int count = 0;
	    for(int i = 0;i<n;i++){
	        for(int j = 0;j<m;j++){
	            if(arrb[j]<arra[i]){
	                count++;
	            }
	        }
	    }
	    cout<<count<<endl;
	}

}
