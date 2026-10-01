#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right;
    Node* next;
    Node(int val){
        data = val;
        left = right = NULL;
        next = nullptr;
    }
};
Node* buildTree(vector<int>&arr){
    if(arr.empty()){
        return nullptr;
    }
    queue<Node*>q;
    Node* root = new Node(arr[0]);
    q.push(root);
    int i =1;
    while(!q.empty()){
        Node* curr = q.front();
        q.pop();
        if(i<arr.size()&& arr[i]!=-1){
            curr->left = new Node(arr[i]);
            q.push(curr->left);
        }
        i++;
        if(i<arr.size()&& arr[i]!=-1){
            curr->right = new Node(arr[i]);
            q.push(curr->right);
        }
        i++;
    }
    return root;
}
Node* connect(Node* root) {
    if (root == nullptr)
        return nullptr;
    Node* levelStart = root;
    while (levelStart->left != nullptr) {
        Node* curr = levelStart;
        while (curr != nullptr) {
            // Connect left child to right child
            curr->left->next = curr->right;
            // Connect right child to next parent's left child
            if (curr->next != nullptr) {
                curr->right->next = curr->next->left;
            }
            // Move to next node in the same level
            curr = curr->next;
        }
        // Move to the next level
        levelStart = levelStart->left;
    }
    return root;
}
void levelorderTraversal(Node*root,vector<vector<int>>&ans){
    if(!root) return;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int sz  =q.size();
        vector<int>midlevel;
        for(int i = 0;i<sz;i++){
            auto curr = q.front();
            q.pop();
            midlevel.push_back(curr->data);
            if(curr->left) {
                q.push(curr->left);
                curr->left->next = curr->right;
            }
            if(curr->right) {
                q.push(curr->right);
                curr->right->next = curr->next?curr->next->left:NULL;
            }
        }
        ans.push_back(midlevel);
    }
}
int main(){
    vector<int>arr = {1,2,3,4,5,6,7};
    Node* root = buildTree(arr);
    vector<vector<int>>ans;
    levelorderTraversal(root,ans);
    for(int i =0;i<ans.size();i++){
        for(int j = 0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    connect(root);
    cout<<root->data<<endl;

}