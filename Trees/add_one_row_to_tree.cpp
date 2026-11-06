#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left ,*right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty())return nullptr;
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
        if(i<arr.size()&& arr[i]!=-1){
            node->right = new Node(arr[i]);
            q.push(node->right);
        }
        i++;
    }
    return root;
}
Node* addOneRow(Node* root, int val, int depth) {
    if (depth == 1) {
        Node* newRoot = new Node(val);
        newRoot->left = root;
        return newRoot;
    }
    queue<Node*> q;
    q.push(root);
    int currentDepth = 1;
    while (!q.empty()) {
        int size = q.size();
        if (currentDepth == depth - 1) {
            for (int i = 0; i < size;i++) {
                Node* node = q.front();
                q.pop();
                Node* tempLeft = node->left;
                Node* tempRight = node->right;
                node->left = new Node(val);
                node->left->left = tempLeft;
                node->right = new Node(val);
                node->right->right = tempRight;
            }
            break;
        } else {
            for (int i = 0; i < size; ++i) {
                Node* node = q.front();
                q.pop();
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            currentDepth++;
        }
    }
    return root;
}
int main(){
    vector<int> arr = {4,2,6,3,1,5};
    int val = 1, depth = 2;
    Node* root = buildtree(arr);
    root = addOneRow(root, val, depth);
    cout<<root->data<<endl;

}