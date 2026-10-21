#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<pair<int,int>>vp(n);
	    for(int i = 0;i<n;i++){
	        cin>>vp[i].first;
	        vp[i].second =i;
	    }
	    sort(vp.rbegin(),vp.rend());
	    vector<int>ans(n,0);
	    long long answer = 0;
	    for(int i = 0;i<vp.size();i++){
	        int x = i/2 + 1;
	        if(i%2==0){
	            ans[vp[i].second] = x;
	        }
	        else{
	            ans[vp[i].second] = -x;
	        }
	        answer+= 2LL*vp[i].first * abs(ans[vp[i].second]);
	    }
	    cout<<answer<<endl;
	    cout<<0<<' ';
	    for(int i = 0;i<n;i++){
	        cout<<ans[i]<<" ";
	    }
	    cout<<endl;
	    
	}
	

}
