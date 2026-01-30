#include<stdio.h>
#include<stdlib.h>

// Structure for each node of the tree
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

// Function to create a new node
struct Node* createNode(int d) {
    struct Node* newN = (struct Node*)malloc(sizeof(struct Node));
    newN->data = d;
    newN->left = newN->right = NULL;
    return newN;
}

// Function to check if a number is already present in the tree
int isDuplicate(int value, int* valuesUsed, int count) {
    for (int i = 0; i < count; i++) {
        if (valuesUsed[i] == value) {
            return 1; // Duplicate found
        }
    }
    return 0;
}


struct Node* createTree(int* valuesUsed, int* count) {
    int data;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &data);

    // Base case: if user enters -1, return NULL (no node)
    if (data == -1)
        return NULL;

    // Check for duplicate value
    while (isDuplicate(data, valuesUsed, *count)) {
        printf("Duplicate value detected. Please use a different number: ");
        scanf("%d", &data);
        if (data == -1) return NULL;  // Allow the user to stop creating nodes
    }

    // Add the current value to the list of used values
    valuesUsed[*count] = data;
    (*count)++;

    // Create a new node with the entered data
    struct Node* newNode = createNode(data);

    // Recursively build the left and right subtrees
    printf("Enter left child of %d:\n", data);
    newNode->left = createTree(valuesUsed, count);

    printf("Enter right child of %d:\n", data);
    newNode->right = createTree(valuesUsed, count);

    return newNode;
}

// Pre-order traversal: root, left, right
void preorder(struct Node* node) {
    if (node == NULL)
        return;
    printf("%d ", node->data);  // Print the root node
    preorder(node->left);       // Traverse the left subtree
    preorder(node->right);      // Traverse the right subtree
}

// In-order traversal: left, root, right
void inOrderTraversal(struct Node* node) {
    if (node == NULL)
        return;
    inOrderTraversal(node->left);   // Traverse the left subtree
    printf("%d ", node->data);      // Print the root node
    inOrderTraversal(node->right);  // Traverse the right subtree
}

int main() {
    struct Node* root = NULL;

    // Create an array to store used values and a counter for the number of values
    int valuesUsed[100]; // Assume max 100 nodes in the tree
    int count = 0;

    // Create the binary tree with user input
    printf("Create the binary tree:\n");
    root = createTree(valuesUsed, &count);

    // Pre-order traversal
    printf("\nPre-order traversal: ");
    preorder(root);
    printf("\n");

    // In-order traversal
    printf("In-order traversal: ");
    inOrderTraversal(root);
    printf("\n");

    return 0;
}
