#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        string s;
        cin>>s;
        size_t pos = s.find('7');
        size_t pos1 = s.find('1');
        if(pos<pos1){
            cout<<71<<endl;
        }
        else{
            cout<<17<<endl;
        }
    }

    
}