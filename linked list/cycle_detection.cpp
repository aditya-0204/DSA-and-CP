#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;  // creation of new data type
     Node(int val){   // constructor 
        data = val; // 
        next = NULL;
     }
};
class List{
    Node* head;// head with a Node*  data type
    Node* tail; // tail with a Node* data type
    public:
    List(){
        head = tail = NULL; // initialising head and tail with NULL values;
    }
    void push_front(int val){ 
        Node* newnode = new Node(val);   // Node* it is a new data type which we have created ( it is dynamic )
        if(head==NULL){
            head = tail = newnode;
            return;
        }
        else{
            newnode->next = head;
            head = newnode;
        }

    }
    void push_back(int val){
        Node* newnode = new Node(val);
        if(head==NULL){
            head = tail=NULL;
            return;
        }
        else{
            tail->next = newnode;
            tail = newnode;
        }
    }
    void pop_front(){
        if(head==NULL){
            cout<<"List is already empty!!!"<<endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete(temp);
    }
    void pop_back(){
        if(head == NULL){
            cout<<"List is already empty!!!"<<endl;
            return;
        }
        Node* temp = head;
        while(temp->next!=tail){
            temp = temp->next;
        }
        temp->next=NULL;
        delete tail;
        tail = temp;
        
    }
    void insert(int val,int pos){
        if(pos<0){
            cout<<"Invalid Position"<<endl;
            return;
        }
        if(pos==0){
            push_front(val);
            return;
        }
        Node* newnode = new Node(val);
        Node* temp = head;
        for(int i=0;i<pos-1;i++){
            temp = temp->next;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
    int search(int key){
        Node* temp = head;
        int idx = 0;
        while (temp!=NULL)
        {
            if(temp->data==key){
                return idx;
            }
            else{
                idx++;
                temp = temp->next;
            }
        }
        return -1;
        
    }
    void cycle(){
        Node* slow = head;
        Node* fast = head;
        while(fast!=NULL&& fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(fast==slow){
                cout<<"true";
            }
        }
        cout<<"false"<<endl;
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
    }
};
int main()
{
    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_back(4);
    // ll.display();
    // cout<<endl;
    // ll.pop_front();
    // ll.display();
    // ll.pop_back();
    // cout<<endl;
    // ll.display();
    ll.insert(5,0);
    ll.cycle();
    ll.display();
    return 0;
}