#include<bits/stdc++.h>
using namespace std;
class Cricketer{
    public:
    string name;
    int runs;
    Cricketer(string name,int runs){
        this->name = name;
        this->runs = runs;
    }

};
void change(Cricketer *c){ // address is received as pointer 
    (*c).runs = 28000; // we can use dereference operator to change the values
    c->runs = 3000; // we can use this also
}
int main(){
    Cricketer c1("Virat Kohli",25000);
    int x = 4;
    cout<<&x<<endl;
    int *p = &x; // here * only denotes that p is a pointer 
    cout<<p<<endl; // p is storing the address of x where as *p gives the value of x
    cout<<*p<<endl; // printing the values stored at the address of p
    *p = 100;
    cout<<*p<<endl; //  *p  is known as derefrence operator
    cout<<x<<endl; // we can change the value stored at the address with the help of pointers


    // similarly we can do the same work for classes
    Cricketer* p1 = &c1;
    cout<<p1<<endl;
    cout<<(*p1).runs<<endl; // c1 runs
    change(&c1); // we are passing address 
    cout<<c1.runs<<endl;
}