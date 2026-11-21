#include<bits/stdc++.h>
using namespace std;
// compile time  
// compile time errors like missing ";","Int" like this
// run time error  - dividing by 0, indexing goes beyong limit

// constructor overloading -- multiples constructors with different parameters


//function overloading --- return type should be same and the parameters should be different
// ek person --- alag alag identity
class Operation{
    public:
    void sum(int a, int b){
        cout<<a+b<<endl;
    }
    void sum(int a, int b,int c){
        cout<<a+b+c<<endl;
    }
    void sum(string a, string b){
        cout<<a<<b<<endl;
    }
};
int main(){
    Operation o;
    o.sum(1,5);
    o.sum(1,4,5);
    o.sum("Aditya ","Kumawat");
}