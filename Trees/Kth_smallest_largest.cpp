#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left,*right;
    Node(int val){
        data = val;
        left=right=nullptr;
    }
};
static int ind = -1;
Node *buildtree(vector<int>arr){
    ind++;
    if(arr[ind]==-1)return nullptr;
    Node *root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
int inorder(Node* root,int k){
    if(root==nullptr) return -1;
    if(k<=0) return -1;
    stack<Node*>st;
    Node* curr = root;
    int count = 0;
    while(curr!=nullptr|| !st.empty()){
        while(curr!=nullptr){
            st.push(curr);
            curr=curr->left;
        }
        curr = st.top();
        st.pop();
        count++;
        if(count==k){
            return curr->data;
        }
        curr=curr->right;
    }
}
int main(){
    vector<int>arr = {3,1,-1,2,-1,-1,4,-1,-1};
    Node* root = buildtree(arr);
    int k = 2;
    cout<<inorder(root,k)<<endl;

}