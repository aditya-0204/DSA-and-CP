#include<bits/stdc++.h>
using namespace std;
class Scooty{ // parent class
    public: 
        int top_speed;
        float mileage;
    private:
        int bootspace;
};
class Bike: public Scooty{ // child class or derived class  // we cannot access the parent class things from child
    // to access in main, we have to use public:
    public:
    int gears;
};
int main(){
    Bike b1;
    b1.gears = 5;
    b1.mileage = 45;
    b1.top_speed = 140;
    // b1.bootspace -- we cannot do this because it is set to private
    
}