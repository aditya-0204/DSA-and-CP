#include<iostream>
using namespace std;
int main(){
    int a = 10;
    int* ptr = &a;
    int** parent_ptr = &ptr;
    cout<<ptr<<endl;
    cout<<&a<<endl;
    cout<<*ptr<<endl;
    cout<<*parent_ptr<<endl;
    cout<<*(&a)<<endl;
    cout<<**parent_ptr<<endl;
    return 0;
}