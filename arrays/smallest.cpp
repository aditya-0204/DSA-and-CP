#include<iostream>
#include <climits>
using namespace std;
int main (){
    int num[] = {21,42,423,12,45,4};
    int size = sizeof(num)/sizeof(int);
    int smallest = INT_MAX;
    int largest = INT_MIN;
    for(int i = 0;i<=size;i++){
        if(num[i]<smallest){
            smallest = num[i];
        }
        if(num[i]>largest){
            largest = num[i];

        }
    }
    cout<<"smallest = "<<smallest<<endl;
    cout<<"largest ="<<largest;

}