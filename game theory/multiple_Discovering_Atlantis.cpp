#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y,z;
    cin>>x>>y>>z;
    int maxi = max({x,y,z});
    vector<int>grund(maxi+1,0);
    for(int i = 1;i<=maxi;i++){
        set<int>st;
        if(i-1>=0)st.insert(grund[i-1]);
        if(i-2>=0)st.insert(grund[i-2]);
        if(i-4>=0)st.insert(grund[i-4]);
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