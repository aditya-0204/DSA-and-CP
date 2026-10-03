#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left,*right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
Node* builtree(vector<int>&preorder,vector<int>&postorder,int &preindex,int postl,int postr){
    if(postl>postr) return nullptr;
    Node* newNode = new Node(preorder[preindex]);
    preindex++;
    if(postl==postr) return newNode;
    int leftchild = preorder[preindex];
    int k = postl;
    while(postorder[k]!=leftchild){
        k++;
    }
    newNode->left = builtree(preorder,postorder,preindex,postl,k);
    newNode->right = builtree(preorder,postorder,preindex,k+1,postr-1);
    return newNode;
}
void levelorder(Node* root){
    if(!root) return;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        Node* temp = q.front();
        q.pop();
        cout<<temp->data<<" ";
        if(temp->left) q.push(temp->left);
        if(temp->right) q.push(temp->right);
    }
}
int main(){
    vector<int> preorder = {1,2,4,5,3,6,7};
    vector<int> postorder = {4,5,2,6,7,3,1};
    int preindex = 0;
    Node* root = builtree(preorder,postorder,preindex,0,postorder.size()-1);
    levelorder(root);
}