#include<bits/stdc++.h>
using namespace std;
class vehicle{
    public:
        int topspeed;
        float milege;
        string fuel;
};
class Truck:public vehicle{
    public:
    bool backspace;
};
class Car:public vehicle{
    string type;
};
class Bike:public vehicle{
    public:
    int sitting_capacity;
};
int main(){
    Truck t1;
}