#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = nullptr;
    }
};

Node* buildTree(const vector<int>& values){
    if(values.empty() || values[0] == -1){
        return nullptr;
    }

    Node* root = new Node(values[0]);
    queue<Node*> q;
    q.push(root);
    int index = 1;

    while(!q.empty() && index < values.size()){
        Node* current = q.front();
        q.pop();

        if(index < values.size() && values[index] != -1){
            current->left = new Node(values[index]);
            q.push(current->left);
        }
        index++;

        if(index < values.size() && values[index] != -1){
            current->right = new Node(values[index]);
            q.push(current->right);
        }
        index++;
    }

    return root;
}

vector<int> leftView(Node* root){
    vector<int> ans;
    if(root == nullptr){
        return ans;
    }

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();
        for(int i = 0; i < size; i++){
            Node* current = q.front();
            q.pop();

            if(i == 0){
                ans.push_back(current->data);
            }

            if(current->left){
                q.push(current->left);
            }
            if(current->right){
                q.push(current->right);
            }
        }
    }

    return ans;
}

vector<int> rightView(Node* root){
    vector<int> ans;
    if(root == nullptr){
        return ans;
    }

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();
        for(int i = 0; i < size; i++){
            Node* current = q.front();
            q.pop();

            if(i == size - 1){
                ans.push_back(current->data);
            }

            if(current->left){
                q.push(current->left);
            }
            if(current->right){
                q.push(current->right);
            }
        }
    }

    return ans;
}

void printView(const vector<int>& view){
    for(int value : view){
        cout << value << " ";
    }
    cout << endl;
}

int main(){
    vector<int> values = {1, 2, 3, 4, 5, -1, 6, -1, -1, 7, -1, -1, -1};
    Node* root = buildTree(values);

    vector<int> left = leftView(root);
    vector<int> right = rightView(root);

    cout << "Left view: ";
    printView(left);

    cout << "Right view: ";
    printView(right);

    return 0;
}
