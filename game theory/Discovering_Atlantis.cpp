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
}