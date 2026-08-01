#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y,z;
    cin>>x>>y>>z;
    int maxi = max({x,y,z});
    vector<int>grund(maxi+1,0);
    for(int i = 1;i<=maxi;i++){
        set<int>st;
        if(i-x>=0)st.insert(grund[i-x]);
        if(i-y>=0)st.insert(grund[i-y]);
        if(i-z>=0)st.insert(grund[i-z]);
        int g = 0;
        while(st.count(g)) g++;
        grund[i] = g;
    }
    int xorr= grund[x]^grund[y]^grund[z];
    if(xorr==0){
        cout<<"Jelly"<<endl;
    }
    else{
        cout<<"Jack"<<endl;
    }
}