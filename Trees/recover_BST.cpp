#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right;
    public:
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
static int ind = -1;
Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
Node* first =nullptr;
Node* prevv =nullptr;
Node* middle = nullptr;
Node*last = nullptr;
void inorder(Node* root){
    if(root==nullptr) return;
    inorder(root->left);
    if(prevv!=nullptr && prevv->data>root->data){
        if(first==nullptr){
            first = prevv;
            middle = root;
        }
        else{
            last = root;
        }
    }
    prevv = root;
    inorder(root->right);
}
void print(Node* root){
    if(root==nullptr) return;
    print(root->left);
    cout<<root->data<<" ";
    print(root->right);
}
// brute force will be -- do a inorder traversal and sort it 
int main(){
    vector<int>arr = {1,3,-1,-1,2,-1,-1};
    Node* root = buildtree(arr);
    Node*temp = root;
    prevv = new Node(INT_MIN);
    inorder(root);
    if(first&&last) swap(first->data,last->data);
    else if(first && middle){
        swap(first->data,middle->data);
    }
    print(temp);
    return 0;
}