#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int count_ones = count(s.begin(),s.end(),'1');
        int count_zeros = count(s.begin(),s.end(),'0');
        int need = -1;
        for(int  i =0;i<s.length();i++){
            if(s[i]=='1'){
                if(count_zeros>0){
                    count_zeros--;
                }
                else{
                    need = i;
                    break;
                }
            }
            else{
                if(count_ones>0){
                    count_ones--;
                }
                else{
                    need = i;
                    break;
                }
            }
        }
        if(need==-1){
            cout<<0<<endl;
        }
        else cout<<s.length()-need<<endl;
    }
}