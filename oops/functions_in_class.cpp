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
    void print(){
        cout<<this->name<<" "<<this->runs<<endl;
    }

};
void print_by(Cricketer c){
    cout<<c.name<<" "<<c.runs<<endl;
}
int main(){
    Cricketer c1("Virat Kohli",25000);
    c1.print();
}