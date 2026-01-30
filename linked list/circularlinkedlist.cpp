#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    
    Node(int val){
        data = val;
        next = NULL;
    }
};
class circularlist{
    public:
    Node* head;
    Node* tail;
    circularlist(){
        head = tail = NULL;
    }
    void insert(int val){
        Node* newnode = new Node(val);
        if(head==NULL){
            head = tail = newnode;
            tail->next = head;
        }
        else{
            newnode->next = head;
            head = newnode;
            tail->next = head;
        }
    }
    void insert_tail(int val){
        Node* newnode = new Node(val);
        if(head ==NULL){
            head = tail = newnode;
            tail->next = head;
        }
        else{
            newnode->next = head;
            tail->next = newnode;
            tail = newnode;
        }

    }
    void deletehead(){
        if(head==NULL){
            return ;
        }
        else if(head==tail){
            delete head;
            head = tail=NULL;
        }
        else{
            Node* temp = head;
            head = head->next;
            tail->next = head;
            temp->next = NULL;
            delete temp;
        }
    }
    void print(){
        if(head==NULL) return ;
        Node* temp = head->next;
        cout<<head->data<<" ";
        while(temp!=head){      
            cout<<temp->data<<" ";
            temp = temp->next;
        }
    }
};
int main()
{
    circularlist ll;
    ll.insert(1);
    ll.insert(2);
    ll.insert(3);
    ll.print();
    cout<<endl;
    ll.insert_tail(4);
    ll.print();
    ll.deletehead();
    cout<<endl;
    ll.print();
    return 0;
}