#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int> vec = {1,2,3,4};
    for(int i = 0;i<=3;i++){
        cout<<vec[i]<<endl;
    }
    cout<<"size of vector = "<<vec.size()<<endl;
    vec.push_back(25);
    vec.push_back(23);
    cout<<"size of vector after push_back= "<<vec.size()<<endl;
    vec.pop_back();
    cout<<"size of vector after pop_back= "<<vec.size()<<endl;
    cout<<"Element at back"<<endl;
    cout<<vec.back()<<endl;
    
    cout<<"Element at front"<<endl;
    cout<<vec.front();
    return 0;
}