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
Node* buildTree(vector<int>&arr){
    if(arr.empty()) return nullptr;
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i =1;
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
bool even_odd_tree(Node* root){
    if(!root) return true;
    queue<Node*>q;
    q.push(root);
    bool cond = true;
    while(!q.empty()){
        int size = q.size();
        vector<int>level;
        for(int i = 0;i<size;i++){
            Node* node = q.front();
            q.pop();
            level.push_back(node->data);
            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);
        }
        
        for(int i = 0;i<level.size()-1;i++){
            if(cond){
                if(level[i]%2==0 || (level[i]>=level[i+1])){
                    return false;
                }
            }
            else{
                if(level[i]%2 || (level[i]<=level[i+1])){
                    return false;
                }    
            }
        }
        if(cond){
            if(level.back()%2==0){
                return false;
            }
        }
        else{
            if(level.back()%2){
                return false;
            }
        }
        if(cond){
            cond = false;
        }
        else{
            cond = true;
        }

    }
    return true;
}
int main(){
    vector<int> arr = {5,9,1,3,5,7};
    Node* root = buildTree(arr);
    if(even_odd_tree(root)){
        cout<<"The tree is an even-odd tree."<<endl;
    }
    else{
        cout<<"The tree is not an even-odd tree."<<endl;
    }
}