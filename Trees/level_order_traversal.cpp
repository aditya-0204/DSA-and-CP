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
Node* buildtree(vector<int>& arr){
    ind++;
    if(arr[ind] == -1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
void levelOrder(Node* root){
    if(root == nullptr) return;
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        int size = q.size();
        for(int i = 0; i < size; i++){
            Node* curr = q.front();
            q.pop();
            cout << curr->data << " ";
            if(curr->left)
                q.push(curr->left);

            if(curr->right)
                q.push(curr->right);
        }
        cout << endl;
    }
}
int main(){
    vector<int> arr = {
        3,
        9, -1, -1,
        20,
        15, -1, -1,
        7, -1, -1
    };
    Node* root = buildtree(arr);
    levelOrder(root);
    return 0;
}