// we will create our own vector
#include<bits/stdc++.h>
using namespace std;
class Vector{
    public:
    int size;
    int capacity;
    int* arr;
    Vector(){
        size = 0;
        capacity = 1;
        arr  =  new int[1];
    }
    void add(int x){
        if(size!=capacity){
            arr[size++] = x;
        }
        else{
            capacity = 2*capacity;
            int *arr2 = new int[capacity];
            for(int i =0;i<size;i++){
                arr2[i] = arr[i];
            }
            arr = arr2;
            arr[size++] = x;
        }
    }
    void print(){
        for(int i = 0;i<size;i++){
            cout<<arr[i]<<" "; 
        }
        cout<<endl;
    }
    int get(int ind){
        if(size==0){
            cout<<"Array is empty"<<endl;
            return -1;
        }
        if(ind>=size){
            cout<<"Invalid index"<<endl;
            return -1;
        }
        return arr[ind];
    }
    void pop(){
        if(size==0){
            cout<<"Array is empty"<<endl;
            return;
        }
        size--;
    }
};
int main(){
    Vector v;
    v.add(10);
    v.print();
    v.add(12);
    v.print();
    v.add(1);
    v.print();
    v.pop();
    v.print();

}