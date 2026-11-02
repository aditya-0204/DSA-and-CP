#include<bits/stdc++.h>
using namespace std;
class Student{ // creating a data type Student
public:
    string name; // data members of the class
    int rollno;
    float gpa;
};
int main(){
    Student s1; // student is a data type and x is a variable of that data type
    s1.name = "Aditya Kumawat";
    s1.rollno = 1185;
    s1.gpa = 8.2;

    Student  s2;
    s2.name = "Ashwin Singh";
    s2.rollno = 1184;
    s2.gpa = 8.66;

    cout<<"Name: "<<s1.name<<" Roll no: "<<s1.rollno<<" GPA: "<<s1.gpa<<endl;
    cout<<"Name: "<<s2.name<<" Roll no: "<<s2.rollno<<" GPA: "<<s2.gpa<<endl;

}