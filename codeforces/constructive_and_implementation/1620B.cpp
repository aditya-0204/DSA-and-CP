#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    long long w,h;
	    cin>>w>>h;
	    int top;
	    cin>>top;
	    vector<int>tp;
	    for(int i =0;i<top;i++){
	        int x;
	        cin>>x;
	        tp.push_back(x);
	    }
	    long long  mint = tp[0];
	    long long maxt = tp[top-1];
	    long long distt = maxt-mint;
	    long long left;
	    cin>>left;
	    vector<int>lt;
	    for(int i =0;i<left;i++){
	        int x;
	        cin>>x;
	        lt.push_back(x);
	    }
	    long long minl = *std::min_element(lt.begin(), lt.end());
	    long long maxl = *max_element(lt.begin(),lt.end());
	    long long distl = maxl-minl;
	    int down;
	    cin>>down;
	    vector<int>dn;
	    for(int i =0;i<down;i++){
	        int x;
	        cin>>x;
	        dn.push_back(x);
	    }
	    long long mind = *min_element(dn.begin(),dn.end());
	    long long maxd = *std::max_element(dn.begin(), dn.end());
	    long long distd = maxd-mind;
	    int right;
	    cin>>right;
	    vector<int>rt;
	    for(int i =0;i<right;i++){
	        int x;
	        cin>>x;
	        rt.push_back(x);
	    }
	    long long minr = *std::min_element(rt.begin(), rt.end());
	    long long maxr = *std::max_element(rt.begin(), rt.end());
	    long long distr = maxr-minr;
	    cout<<max({distt*h,distl*h,distd*w,distr*w})<<endl;
	    
	}

}
