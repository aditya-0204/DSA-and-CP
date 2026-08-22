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
static int ind = -1;
Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
Node* find_right(Node*root){
    if(root->right==nullptr) return root;
    return find_right(root->right);
}
Node* helper(Node*root){
    if(root->left==nullptr){
        return root->right;
    }
    else if(root->right==nullptr) return root->left;
    Node* right_child = root->right;
    Node* rightmost_child = find_right(root->left);
    rightmost_child->right = right_child;
    return root->left;
}
void print(Node* root){
    if(root==nullptr) {
        cout<<-1<<" ";
        return;
    }
    cout<<root->data<<" ";
    print(root->left);
    print(root->right);
}
int main(){
    vector<int>arr = {9,5,2,1,-1,-1,3,-1,4,-1,-1,7,6,-1,-1,8,-1,-1,12,10,-1,-1,13,-1,-1};
    Node *root = buildtree(arr);
    int key = 5;
    Node*curr = root;
    while(curr!=NULL){
        if(curr->data>key){
            if(curr->left!=nullptr && curr->left->data ==key){
                curr->left =helper(curr->left);
                break;
            }
            else{
                curr = curr->left;
            }

        }
        else{
            if(curr->right!=nullptr && curr->right->data==key){
                curr->right = helper(curr->right);
                break;
            }
            else{
                curr = curr->right;
            }
        }
    }
    print(root);

}