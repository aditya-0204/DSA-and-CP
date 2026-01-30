#include<iostream>
#include<list>
using namespace std;

int main()
{
    list <int> l = {1,2,3};
    l.push_back(3);
    l.push_front(2);
    l.push_front(1);
    l.push_back(4);
    for(int i: l){
        cout<<i<<" ";
    }
    cout<<l[1]<<endl;
    return 0;
}