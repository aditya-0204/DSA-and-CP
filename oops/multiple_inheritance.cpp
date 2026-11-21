#include<bits/stdc++.h>
using namespace std;
class Cricketer{
    public:
    int runs;
    int wickets;
    int average;

};
class Engineer{
    public:
    string company;
    int experience;
    string domain;
};
class Talent:Engineer,Cricketer{ // multiple heritance
    public:
    string name;
    

};
int main(){
    Talent t;
    
} 