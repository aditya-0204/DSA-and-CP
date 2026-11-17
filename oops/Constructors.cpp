#include<bits/stdc++.h>
using namespace std;
class Student{ // creating a data type Student
public:
    string name; // data members of the class
    int rollno;
    float gpa;
    
    // Default Constructor
    Student(){
    }
    // Paramterised Constructor
    Student(string n, int r, float g){
        name = n;
        rollno = r;
        gpa = g;
    }

    // Note: If we have another construtor with same paramters but the sequence is different, then that is also possible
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
    Student s1 = Student("Aditya Kumawat", 1185, 8.2); // student is a data type and x is a variable of that data type
    Student*  s2 = new Student("Ashwin Singh", 1184, 8.66); //  // we are using * beause we are creating object in heap memory
     // we can also create object in stack memory like this Student s1("Aditya Kumawat", 1185, 8.2); but in that case we will not be able to use pointer and -> operator
     print(s1); 

     // Default constructor calling
     Student s3;
     s3.name = "Shaurya";
     s3.gpa = 8.14;
     s3.rollno = 1169;
     print(s3);


     // shallow copy: if we are passing by reference then it is shallow copy
     // deep copy : pass by value 
     Student s4 = s3; // we can copy the constructor in this way --deep copy (copy constructor)
     s4.name = "Aditya";

}
