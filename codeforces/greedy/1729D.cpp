#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<long long >x(n);
	    for(int i = 0;i<n;i++){
	        cin>>x[i];
	    }
	    vector<long long>y(n);
	    for(int i =0;i<n;i++){
	        cin>>y[i];
	    }
	    vector<pair<long long,int>>vp(n);
	    for(int i = 0;i<n;i++){
	        int dif = y[i]-x[i];
	        vp[i].first = dif;
	        vp[i].second = i;
	    }
	    sort(vp.begin(),vp.end());
	    reverse(vp.begin(),vp.end());
	    int j = n-1,count  = 0;
	    for(int i = 0;i<n;i++){
	        while(j>i && vp[i].first + vp[j].first<0)j--;
	        if(j<=i)break;
	        count++;
	        j--;
	    }
	    
	    cout<<count<<endl;
	}

}
