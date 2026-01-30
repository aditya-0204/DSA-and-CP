// #include<iostream>
// #include<string>
// using namespace std;

// class Teacher{
//     //properties or attributes
//     private:    
//     double salary;
    
//     public:
//     Teacher(){
//         cout<<"Hi, I am constructor"<<endl;
//         // also we can initialise the constructor with a value eg. 
//         // ----   dept = "computer Science"
//     }
//     string name;
//     string dept;
//     string subject;
//     // methods or memnbers
    
//     void setsalary(double s){
//         salary = s;
//     }
//     double getsalary(){
//         return salary;
//     } 
//     void deptchange(string newdep){
//         dept = newdep;
        
//     }
// };


// class Account{
//     private:
//     string password;
//     double balance;
//     public: 
//     string accountID;
//     string username;

// };
// int main()
// {
//     Teacher t1;  // object creation  also constructor call
//     t1.name="Aditya Kumawat";
//     t1.dept = "Computer Science";
//     t1.subject="C++";
//     t1.setsalary(2500);
    
//     cout<<t1.name<<endl<<t1.dept<<endl<<t1.subject<<endl<<t1.getsalary()<<endl;
//     return 0;
// }



#include<iostream>
#include<string>
using namespace std;
class Student {
    public:
    string name;
    double *cgpaptr;

    Student(string name,double cgpa){
        this->name = name;
        cgpaptr = new double;
        *cgpaptr = cgpa;
    }
    void getinfo(){
        cout<<"name: "<<name<<endl;
        cout<<"Cgpa: "<<*cgpaptr<<endl;
    }
};
int main()
{
    string name;
    double cgpa;

    cin>>name;
    cin>>cgpa;
  Student s1(name,cgpa);
    s1.getinfo();
    return 0;
}