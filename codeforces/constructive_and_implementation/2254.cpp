#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        int count = 0;
        while(a!=b&& b!=c&& c!=a){
            int maxi = max({a,b,c});
            int mini = min({a,b,c});
            if(maxi==a){
                a--;
                if(mini==b){
                    b++;
                }
                else{
                    c++;
                }
                count++;;
            }
            else if(maxi==b){
                b--;
                if(mini==a){
                    a++;
                }
                else{
                    c++;
                }
                count++;
            }
            else{
                c--;
                if(mini==a){
                    a++;
                }
                else{
                    b++;
                }
                count++;
            }
        }
        cout<<count<<endl;
    }
}