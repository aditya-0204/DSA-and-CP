#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    // you can only win by moving 1 2 or 4 steps 
    // else the turn will be given to the opponent
    if(n%3==0){
        cout<<"Jack"<<endl;
    }
    else{
        cout<<"Jelly"<<endl;
    }

    // using grundy numbers
    vector<int> grundy(n+1,0);
    for(int i=1;i<=n;i++){
        set<int> s; // because we can only move 1,2 or 4 steps, we will take the grundy numbers of those positions and we want to find the minimum excludant of those numbers
        if(i-1>=0) s.insert(grundy[i-1]);
        if(i-2>=0) s.insert(grundy[i-2]);
        if(i-4>=0) s.insert(grundy[i-4]);
        int g=0;
        while(s.count(g)) g++;
        grundy[i]=g;
    }
    if(grundy[n]==0){
        cout<<"Jack"<<endl;
    }
    else{
        cout<<"Jelly"<<endl;
    }
}