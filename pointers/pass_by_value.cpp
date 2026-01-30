#include<iostream>
using namespace std;
void changeA(int a){
    a = 20;
}
void changea(int* ptr){
    *ptr = 20;
}
void  Changea(int &a){
    a= 30;
}
int main(){
    int a =10;
    changeA(a);
    cout<<"value of 'a' using pass by value:"<<a<<endl;

    changea(&a);
    cout<<"value of 'a' using pass by reference using pointers: "<<a<<endl;

    Changea(a);
    cout<<"value of 'a' using pass by reference using alias: "<<a<<endl;
    return 0;
}