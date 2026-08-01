#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }
    int maxi = *max_element(arr.begin(),arr.end());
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
    int xorr =0;
    for(int i = 0;i<n;i++){
        xorr^=grund[arr[i]];
    }
    if(xorr==0){
        cout<<"Jelly"<<endl;
    }
    else{
        cout<<"Jack"<<endl;
    }
}