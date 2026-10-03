#include<bits/stdc++.h>
using namespace std;
class Chai{
    // data members(attributes)--> the variables that are used to store the information about the object;
    public:
        string teaname; // name of the tea;
        int servings; // no of servings;
        vector<string> ingredients; // list of ingredients for the tea;

        // member functions(behaviors)--> the functions that are used to perform the operations on the data members;
        void displayChaiDetails(){
            cout<<"Tea Name: "<<teaname<<endl;
            cout<<"No of Servings: "<<servings<<endl;
            cout<<"Ingredients: ";
            for(string ingredient: ingredients){
                cout<<ingredient<<", ";
            }
        }
};
int main(){
    Chai chai; 
}