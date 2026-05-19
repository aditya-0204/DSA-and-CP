#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right ;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
static int ind = -1;
Node* buildTree(vector<int> &order){
    ind++;
    if(order[ind]==-1)return nullptr;
    Node* root = new Node(order[ind]);
    root->left = buildTree(order);
    root->right = buildTree(order);
    return root;
}
vector<int>postorder(Node*root){
    vector<int>arr;
    if(root==nullptr) return arr;
    stack<Node*>st;
    Node* curr = root;
    while(curr!=nullptr||!st.empty()){
        if(curr!=nullptr){
            st.push(curr);
            curr = curr->left;
        }
        else{
            Node* temp = st.top()->right;
            if(temp==nullptr){
                temp = st.top();
                st.pop();
                arr.push_back(temp->data);
                while(!st.empty() && temp == st.top()->right){
                    temp = st.top();
                    st.pop();
                    arr.push_back(temp->data);
                }
            }
            else curr= temp;
        }
    }
    return arr;

}

stack<Node*>postorder2(Node*root){
    stack<Node*>st1;
    stack<Node*>st2;
    st1.push(root);
    while(!st1.empty()){
        Node* temp = st1.top();
        st1.pop();
        st2.push(temp);
        if(temp->left) st1.push(temp->left);
        if(temp->right) st1.push(temp->right);

    }
    return st2;
}
int main(){
    vector<int>order = {1,2,4,-1,-1,5,-1,-1,3,-1,-1};
    Node* root = buildTree(order);
    vector<int>ans = postorder(root);
    for(auto x: ans) cout<<x<<" ";
    cout<<"\n";
    cout<<"Using 2 stack: "<<endl;
    stack<Node*>st = postorder2(root);
    while(!st.empty()){
        cout<<st.top()->data<<" ";
        st.pop();
    }
}