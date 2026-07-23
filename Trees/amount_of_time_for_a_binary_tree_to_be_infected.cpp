#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node *left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};

static int ind = -1;
Node* buildtree(vector<int>&arr, int start,Node*&target){
    ind++;
    if(arr[ind]==-1) return nullptr;

    Node*root = new Node(arr[ind]);
    if(root->data==start){
        target = root;
    }
    root->left = buildtree(arr,start,target);
    root->right = buildtree(arr,start,target);
    return root;
}

void markparent(map<Node*,Node*>&parent, Node*root){
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        Node* curr = q.front();
        q.pop();
        if(curr->left){
            q.push(curr->left);
            parent[curr->left] = curr;
        }
        if(curr->right){
            q.push(curr->right);
            parent[curr->right] = curr;
        }
    }
    
}
int main(){
        vector<int> values = {1, 2, 4, -1, -1, 5, 6, -1, -1, 7, -1, -1, 3, 8, -1, -1, 9, -1, -1};
        int start = 2;
        Node* target = nullptr;
        Node* root = buildtree(values,start,target);
        map<Node*,Node*>parent;
        markparent(parent,root);
        map<Node*,bool>visited;
        queue<Node*>q;
        q.push(target);
        visited[target] = true;
        int time = 0;
        while(!q.empty()){
            int sz = q.size();
            bool infected = false;
            for(int i =0;i<sz;i++){
                Node* curr = q.front();
                q.pop();
                if(parent[curr] && !visited[parent[curr]]){
                    visited[parent[curr]] = true;
                    q.push(parent[curr]);
                    infected = true;
                }
                if(curr->left && !visited[curr->left]){
                    q.push(curr->left);
                    visited[curr->left] = true;
                    infected = true;
                }
                if(curr->right && !visited[curr->right]){
                    q.push(curr->right);
                    visited[curr->right] = true;
                    infected = true;
                } 
            }
            if(infected) time++;
        }
        cout<<time<<endl;




}