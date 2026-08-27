#include<iostream>
using namespace std;
int main(){
    int x;
    int w =x;
    cin>>x;
    int ans = 0,pow=1;
    while(x>0){
        int r = x%2;
        x=x/2;
        ans = ans+(r*pow);
        pow = pow*10;

    }
        cout<<ans<<endl;
        int y;
        cin>>y;
        int a = 0;
        int p =1;
        while(y>0){
            int r = y%10;
            y=y/10;
            a = a+(r*p);
            p = p*2;
        }
        cout<<a<<endl;
        int f2 = a;
        if(w==f2){
            cout<<"Verified!!The conversion is correct...Both are same"<<endl;
        }
        else{
            cout<<"Both the numbers are different"<<endl;
        }
        return 0;
}