#include<bits/stdc++.h>
using namespace std;
class Fraction{
    public:
    int num;
    int den;
    Fraction(int num,int den){
        this->num = num;
        this->den = den;
    }   
    void display(){
        cout<<num<<"/"<<den<<endl;
    }
    Fraction operator+(Fraction f){
        int newNum = num*f.den + den*f.num;
        int newDen = den*f.den;
        return Fraction(newNum,newDen);
    }
    // Fraction add(Fraction f){
    //     int newNum = num*f.den + den*f.num;
    //     int newDen = den*f.den;
    //     return Fraction(newNum,newDen);
    // }
    Fraction simplify(int num,int den){
        int calgcd = __gcd(num,den);
        num = num/calgcd;
        den = den/calgcd;
        return Fraction(num,den);
    }
};
int main(){
    Fraction f1(1,4);
    Fraction f2(1,2);
    f1.display();
    f2.display();
    // Fraction f3 = f1.add(f2);
    Fraction f3 = f1 + f2;
    f3= f3.simplify(f3.num,f3.den);
    f3.display();

}