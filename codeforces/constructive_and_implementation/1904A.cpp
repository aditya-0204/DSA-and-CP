#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b;
	    cin>>a>>b;
	    int x1,y1;
	    cin>>x1>>y1;
	    int x2,y2;
	    cin>>x2>>y2;
	    vector<int>dx = {1,-1,1,-1};
	    vector<int>dy = {1,-1,-1,1};
	    set<pair<int,int>>sp;
	    set<pair<int,int>>sp2;
	    for(int i= 0;i<4;i++){
	        int x_pos = x1+a*dx[i];
	        int y_pos = y1+b*dy[i];
	        sp.insert({x_pos,y_pos});
	        x_pos = x1+b*dx[i];
	        y_pos = y1+a*dy[i];
	        sp.insert({x_pos,y_pos});
	    }
	    int c = 0;
	    for(int i= 0;i<4;i++){
	        int x_pos = x2+a*dx[i];
	        int y_pos = y2+b*dy[i];
	        sp2.insert({x_pos,y_pos});
	         x_pos = x2+b*dx[i];
	         y_pos = y2+a*dy[i];
	         sp2.insert({x_pos,y_pos});
	    }
	    for(auto it:sp){
	        if(sp2.find(it)!=sp2.end()){
	            c++;
	        }
	    }
	    
	    cout<<c<<endl;
	    
	}

}
