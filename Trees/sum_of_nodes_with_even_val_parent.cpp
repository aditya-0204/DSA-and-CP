#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left,*right;
    Node(int val){
        data = val;
        left = right =nullptr;
    }
};
Node* builTree(vector<int>&arr){
    if(arr.empty()){
        return nullptr;
    }
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i = 1;
    while(!q.empty()){
        Node* node = q.front();
        q.pop();
        if(i<arr.size() && arr[i]!=-1){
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
    return root;
}
void preorder(Node* root,queue<Node*>&q){
    if(root==nullptr) return;
    if(root->data%2==0){
        q.push(root);
    }
    preorder(root->left,q);
    preorder(root->right,q);
}
int sumofchilds(Node* root,int &sum){
    if(root==nullptr) return sum;
    if(root->left){
        if(root->left->left){
            sum+=root->left->left->data;
        }
        if(root->left->right){
            sum+=root->left->right->data;
        }
    }
    if(root->right){
        if(root->right->left){
            sum+=root->right->left->data;
        }
        if(root->right->right){
            sum+=root->right->right->data;
        }
    }
    return sum;

}
// optimised approach
void solve(Node*root ,int &sum){
    if(!root) return;
    if(root->data%2==0){
        if(root->left){
            if(root->left->left){
                sum+=root->left->left->data;
            }
            if(root->left->right){
                sum+=root->left->right->data;
            }
        }
        if(root->right){
            if(root->right->left){
                sum+=root->right->left->data;
            }
            if(root->right->right){
                sum+=root->right->right->data;
            }
        }
    }
    solve(root->left,sum);
    solve(root->right,sum);
}
int main(){
    vector<int>arr = {6,7,8,2,7,1,3,9,-1,1,4,-1,-1,-1,5};
    Node* root = builTree(arr);
    queue<Node*>evennumbers;
    preorder(root,evennumbers);
    int final_sum = 0;
    while(!evennumbers.empty()){
        int sum = 0;
        auto it = evennumbers.front();
        evennumbers.pop();
        sumofchilds(it,sum);
        final_sum+=sum;
    }
    cout<<final_sum<<endl;
    int sum = 0;
    solve(root,sum);
    cout<<sum<<endl;

    
}