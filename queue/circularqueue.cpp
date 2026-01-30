#include <bits/stdc++.h>
using namespace std;

class Circular_queue
{
    int *arr;
    int curr_size, cap;
    int r,f;

public:
    Circular_queue(int size)
    {
        cap = size;
        arr = new int[cap];
        curr_size = 0;
        f = 0;
        r = -1;
    }
    void push(int data)
    {
        if (curr_size == cap)
        {
            cout << "queue is FULL!!";
            return;
        }
        r = (r + 1) % cap;
        arr[r] = data;
        curr_size++;
    }
    void pop()
    {
        if(empty()){
            cout<<"CQ is empty";
            return;
        }
        f = (f+1)%cap;
        curr_size--;

    }
    int front()
    {
        return arr[f];
    }

    bool empty()
    {
        return curr_size == 0;
    }
};

int main()
{
    Circular_queue cq(4);
    cq.pop();
    return 0;
}