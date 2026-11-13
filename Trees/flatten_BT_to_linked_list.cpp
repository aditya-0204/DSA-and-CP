#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty()){
        return nullptr;
    }
    queue<Node*>q;
    Node* root= new Node(arr[0]);
    int i = 1;
    q.push(root);
    while(!q.empty()){
        Node* node = q.front();
        q.pop();
        if(i<arr.size()&& arr[i]!=-1){
            node->left = new Node(arr[i]);
            q.push(node->left);
        }
        i++;
        if(i<arr.size() && arr[i]!=-1){
            node->right = new Node(arr[i]);
            q.push(node->right);
        }
        i++;
    }
    return  root;
}
// void flatten(Node* root){
//     vector<int>ans;
//     if(!root) return;
//     if(root->left){
//         Node* x = root->right;
//         root->right = root->left;
//         root->left = nullptr;
//         Node* temp = root->right;
//         while(temp->right!=nullptr){
//             temp = temp->right;
//         }
//         temp->right = x;
//     } 
//     flatten(root->right);
//     return;
// }
void optimised(Node* root){
    if(!root) return;
    Node* curr = root;
    while(curr){
        if(curr->left){
            Node* temp = curr->left;
            while(temp->right!=nullptr){
                temp = temp->right;
            }
            temp->right = curr->right;
            curr->right = curr->left;
            curr->left =nullptr;
        }
        curr = curr->right;
        
    }
}
int main(){
    vector<int>arr = {1,2,5,3,4,-1,6};
    Node* root = buildtree(arr);
    optimised(root);
    Node* temp  = root;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp = temp->right;
    }

}