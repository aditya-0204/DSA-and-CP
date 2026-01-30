#include<iostream>
#include<deque>
#include<stack>
#include<queue>
using namespace std;

int main()
{
    // deque<int> d = {1,2,3};
    // for(int i : d){
    //     cout<<i<<" ";
    // }
    // stack<int> s ;
    // s.push(1);
    // s.push(2);
    // s.push(3);
    // cout<<endl;
    // while (!s.empty())
    // {
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }
    
    // deque<int> d = {1,2,3};
    // for(int i : d){
    //     cout<<i<<" ";
    // }
    queue<int> s ;
    s.push(1);
    s.push(2);
    s.push(3);
    cout<<endl;
    while (!s.empty())
    {
        cout<<s.front()<<" ";
        s.pop();
    }
    


    return 0;
}