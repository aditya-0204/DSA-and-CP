#include<bits/stdc++.h>
using namespace std;
class Cricketer{
    public:
    string name;
    int runs;
    float avg;
    Cricketer(string name,int runs,float avg){
        this->name = name;
        this->runs = runs;
        this->avg = avg;
    }

};
int main(){
    Cricketer c1("Virat Kohli",25000,60); // here we are storing the value
    Cricketer *c2 = new Cricketer("Rohit Sharma",18000,47.12);  // here we are storing the address 
    cout<<c1.name<<" "<<c1.runs<<" "<<c1.avg<<endl;
    cout<<(*c2).name<<" "<<(*c2).runs<<" "<<(*c2).avg<<endl;
    cout<<c2->name<<" "<<c2->runs<<" "<<c2->avg<<endl;
    int x = 6;   
    int* p = &x; // we are allocating the address statically, compile time
    cout<<p<<endl; 
    
    // we have used new keyword in tree series enough no. of times 
    // at that time we were allocating the addresses dynamically 
    int *p2 = new int(6); // at the runtime the memory is allocated
    cout<<p2<<endl;
    
}