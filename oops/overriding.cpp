#include<bits/stdc++.h>
using namespace std;
class Scooty{
    public: 
    int topspeed;
    float milege;
    virtual void sound(){ //virtual is used when you want to create the datatype with the parent class 
        cout<<"Vroom vroom"<<endl;
    }
    private:
    int bootspace;
};
class Bike :public Scooty{
    public:
    int gears;
    void sound(){
        cout<<"Dhoom Dhoom"<<endl;
    }
};
int main(){
    Scooty *s = new Bike(); // Object pointer
    s->sound();
}