#include<bits/stdc++.h>
using namespace std;
// we are using approach like we first find the position of first appearance of 
// the characters and then finding the min because we can add any character before that
// the min value +1 give the total sub strings
    int main(){
        string s ="abcabc";
        int r = 0,l=0,a=-1,b=-1,c=-2;
        int total = 0;
        while(r<s.length()){
            if(s[r]=='a') a = r;
            if(s[r]=='b') b = r;
            if(s[r]=='c') c = r;
            int minn =0;
            if(a>-1&&b>-1&&c>-1){
            minn = min(a,min(b,c));
            total+=minn+1;
            }
            r++;
        }
        cout<< total;

    }