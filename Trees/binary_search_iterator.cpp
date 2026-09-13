#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
static int ind = -1;
Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root =  new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
stack<Node*>st;
void pushall(Node* node){
    while(node!=nullptr){
        st.push(node);
        node = node->left;
    }
}
bool hasnext(){
    return !st.empty();
}
int next(){
    Node* temp = st.top();
    st.pop();
    pushall(temp->right);
    return temp->data;
}
int main(){
    vector<int>arr = {7,3,2,1,-1,-1,-1,6,5,4,-1,-1,-1,-1,10,9,8,-1,-1,-1,-1};
    Node* root = buildtree(arr);
    Node* temp = root;
    pushall(temp);
}