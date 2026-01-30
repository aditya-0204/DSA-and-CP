#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    Node(int val){
        data  = val;
        next = prev  = NULL;
    }
};
 class doubley{
    Node* head;
    Node* tail;
    public:
    doubley(){
        head = tail = NULL;
    }
    void push_front(int val){
        Node* newnode = new Node(val);
        if(head==NULL){
            head = tail = newnode;
        }
        else{
            newnode->next = head;
            head->prev = newnode;
            head = newnode;
        }
    }
    void push_back(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = NULL;
        }
        else{
            newnode->prev = tail;
            tail->next = newnode;
            tail = newnode;
        }
    }
    void pop_front(){
        Node* temp = head;
        head = head->next;
        if(head!=NULL){
            head->prev = NULL;
        }
        temp->next = NULL;
        delete temp;
    
    }
    void pop_back(){
        if(head==NULL){
            cout<<"list is already empty.Please insert data to delete!!!";
        }
        Node* temp = tail;
        tail = tail->prev;
        if(tail!=NULL){
            tail->next = NULL;
        }
        temp->prev = NULL;
        delete temp;
    }
    void print(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;

        }
    }
 };
 int main()
{
    doubley dll;
    dll.push_front(1);
    dll.push_front(2);
    dll.push_front(3);
    dll.push_back(4);
    dll.print();
    cout<<endl;
    dll.pop_front();   
    dll.print();
    cout<<endl;
    dll.pop_back();
    dll.print();

    return 0;
}