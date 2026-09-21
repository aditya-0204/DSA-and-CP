#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
Node* buildTree(vector<int>&arr){ // build using level order
    if(arr.empty()){ return nullptr;}
    Node* root =new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i = 1;
    while(!q.empty()){
        Node* curr = q.front();
        q.pop();
        if(i<arr.size()){
            curr->left = new Node(arr[i++]);
            q.push(curr->left);
        }
        if(i<arr.size()){
            curr->right = new Node(arr[i++]);
            q.push(curr->right);
        }
    }
    return root;
}
bool checker(Node* arrroot, Node*subroot){
    if(arrroot==nullptr && subroot==nullptr) return true;
    if(arrroot==nullptr || subroot==nullptr) return false;
    return checker(arrroot->left,subroot->left) && checker(arrroot->right,subroot->right);
}
int main(){
// we have given level order
 vector<int>rootarr = {3,4,5,1,2},subRootarr = {4,1,2};
 Node* arrroot = buildTree(rootarr);
 Node* subroot = buildTree(subRootarr);
 if(arrroot==nullptr) {
    cout<<"NO"<<endl;
    return 0;
 }
 if(subroot==nullptr){
    cout<<"YES"<<endl;
    return 0;
 }
 if(checker(arrroot,subroot)){
    cout<<"YES"<<endl;
    return 0;
 }

}