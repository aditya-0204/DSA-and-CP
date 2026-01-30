#include<iostream>
#include<vector>
#include<climits>
using namespace std;

class stack{
    vector<int> v;
    public:
    void push(int val){
        v.push_back(val);
    }
    void pop(){
        v.pop_back();
    }
    int top(){
        int k = INT_MIN;
        if(v.empty()){
            return k;
        }
        else{
            return v[v.size()-1];
        }
    }
    // bool empty(){
        
    //     if(v.size()==0){
    //         return true;
    //     }
    //     else{
    //         return false;
    //     }
    // }
    void print(){
        if(!v.empty()){

            for(int i = 0;i<v.size();i++){
                cout<<v[i]<<" ";
            }
            cout<<"\n";
        }
        else{
            cout<<"stack is empty"<<endl;
        }
    }
};
int main()
{  stack s;
    s.push(10);
    s.push(2);
    s.push(30);
    s.push(40);
    s.print();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    // s.print();
   int topelem = s.top();
   if(topelem == INT_MIN) {
    cout<<"Stack is empty\n";
   }
   else cout<<"Top element : "<<topelem<<endl;
    
    return 0;
}