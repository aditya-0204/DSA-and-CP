#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    int roll_no;
    string name;
    Student(int roll_no, string name,float cgpa){
        this->roll_no  = roll_no;
        this->name  = name;
        this->cgpa = cgpa;
    }
    void getcpga(){ // we call this is getter
        cout<<"Your CGPA is: "<<cgpa<<endl;
    }
    void set_cgpa(float cgpa){
        this->cgpa = cgpa;
    }
    private:
    float cgpa;
};
int main(){
    Student* s1  = new Student(1185,"Aditya Kumawat",8.27); // why I am able to pass this because the it is not private
    // and it is directly not assign to cgpa, first it create a empty float cpga, then the value is assign to cgpa
    // cout<<s1.cgpa<<endl; I cannot direct access it like this
    s1->getcpga();
    s1->set_cgpa(9.12);
    s1->getcpga();
}