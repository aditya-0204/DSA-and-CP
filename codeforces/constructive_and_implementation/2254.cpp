#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        // int a,b,c;
        // cin>>a>>b>>c;
        // int count = 0;
        // while(a!=b&& b!=c&& c!=a){
        //     int maxi = max({a,b,c});
        //     int mini = min({a,b,c});
        //     if(maxi==a){
        //         a--;
        //         if(mini==b){
        //             b++;
        //         }
        //         else{
        //             c++;
        //         }
        //         count++;;
        //     }
        //     else if(maxi==b){
        //         b--;
        //         if(mini==a){
        //             a++;
        //         }
        //         else{
        //             c++;
        //         }
        //         count++;
        //     }
        //     else{
        //         c--;
        //         if(mini==a){
        //             a++;
        //         }
        //         else{
        //             b++;
        //         }
        //         count++;
        //     }
        // }
         vector<int>a(3);
        for(int i = 0;i<3;i++){
            cin>>a[i];
            
        }
        int count = 0;
        while(true){
            if(a[0]==a[1]|| a[1]==a[2] || a[2]==a[0]){
                cout<<0<<endl;
                break;
            }
            int mini = 0;
            int maxi = 0;
            for(int i = 0;i<3;i++){
                if(a[i]<a[mini]){
                    mini = i;
                }
                if(a[i]>a[maxi]){
                    maxi = i;
                }
            }
            a[mini]++;
            a[maxi]--;
            count++;
        }
        cout<<count<<endl;

    }
}