#include<bits/stdc++.h>
using namespace std;
class Student{ // creating a data type Student
public:
    string name; // data members of the class
    int rollno;
    float gpa;
};

void print(Student s){
    cout<<"Name: "<<s.name<<endl;
    cout<<"Roll No: "<<s.rollno<<endl;
    cout<<"GPA: "<<s.gpa<<endl;
}
void change(Student s1){  // if & is used then it will be pass by reference and change will be reflected 
    s1.name = "Harshita Singh";
}
int main(){
    Student s1; // student is a data type and x is a variable of that data type
    s1.name = "Aditya Kumawat";
    s1.rollno = 1185;
    s1.gpa = 8.2;

    Student  s2;
    s2.name = "Ashwin Singh";
    s2.rollno = 1184;
    s2.gpa = 8.66;
    print(s1);
    change(s1); // pass by value 
    print(s1);
}