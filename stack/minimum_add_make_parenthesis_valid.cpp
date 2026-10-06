#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "(()))";
    stack<char>st;
    int c1 = 0;
    int c2 = 0;
    for(int i =0;i<s.length();i++){
        if(s[i]=='('){
            c1++;
        }
        else{
            if(c1>0){
                c1--;
            }
            else{
                c2++;
            }
        }
    }
    cout<<c1+c2<<endl;
}