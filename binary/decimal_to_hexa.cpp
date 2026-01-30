#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    int ans = 0;
    int pow=1;
    while(x>0){
        int r = x%16;
        x =x/16;
        if(r==10){
            char a = 'A';
            cout<<a;
        }
        else if(r==11){
            char a = 'B';
            cout<<a;
        }
        else if(r==12){
            char a = 'C';
            cout<<a;
        }
        else if(r==13){
            char a = 'D';
            cout<<a;
        }
        else if(r==14){
            char a = 'E';
            cout<<a;
        }
        else if(r==15){
            char a = 'F';
            cout<<a;
        }
        else{
            ans = ans+(r*pow);
            cout<<ans;
        }
        pow = pow*10;
    }
    return 0;
}
