#include <iostream>
using namespace std;

// Node structure
struct Node 
{
    int data;
    Node* left;
    Node* right;
    int height;
};

// Function to get height of the tree
int height(Node* n) 
{
    if (n == nullptr)
        return 0;
    return n->height;
}

// Function to get balance factor
int getBalance(Node* n) 
{
    if (n == nullptr)
        return 0;
    return height(n->left) - height(n->right);
}

// Create new node
Node* createNode(int key) 
{
    Node* node = new Node();
    node->data = key;
    node->left = node->right = nullptr;
    node->height = 1; // New node is initially added at leaf
    return node;
}

// Right rotate (LL rotation)
Node* rightRotate(Node* y) 
{
    Node* x = y->left;
    Node* T2 = x->right;

    // Perform rotation
    x->right = y;
    y->left = T2;

    // Update heights
    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    // Return new root
    return x;
}

// Left rotate (RR rotation)
Node* leftRotate(Node* x) 
{
    Node* y = x->right;
    Node* T2 = y->left;

    // Perform rotation
    y->left = x;
    x->right = T2;

    // Update heights
    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    // Return new root
    return y;
}

// Insert a node in AVL Tree
Node* insert(Node* node, int key) 
{
    // Normal BST insertion
    if (node == nullptr)
        return createNode(key);

    if (key < node->data)
        node->left = insert(node->left, key);
    else if (key > node->data)
        node->right = insert(node->right, key);
    else // Duplicates not allowed
        return node;

    // Update height of current node
    node->height = 1 + max(height(node->left), height(node->right));

    // Get balance factor
    int balance = getBalance(node);

    // If node becomes unbalanced — handle 4 cases

    // Case 1: Left Left (LL)
    if (balance > 1 && key < node->left->data)
        return rightRotate(node);

    // Case 2: Right Right (RR)
    if (balance < -1 && key > node->right->data)
        return leftRotate(node);

    // Case 3: Left Right (LR)
    if (balance > 1 && key > node->left->data) 
    {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // Case 4: Right Left (RL)
    if (balance < -1 && key < node->right->data) 
    {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    // Return unchanged node pointer
    return node;
}

// Inorder traversal
void inorder(Node* root) 
{
    if (root == nullptr)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Preorder traversal
void preorder(Node* root) 
{
    if (root == nullptr)
        return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    Node* root = nullptr;
    int choice, value;

    do {
        cout << "\n===== AVL Tree Menu =====\n";
        cout << "1. Insert Node\n";
        cout << "2. Display Inorder Traversal\n";
        cout << "3. Display Preorder Traversal\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to insert: ";
            cin >> value;
            root = insert(root, value);
            cout << "Node inserted successfully!\n";
            break;

        case 2:
            cout << "Inorder Traversal (sorted): ";
            inorder(root);
            cout << endl;
            break;

        case 3:
            cout << "Preorder Traversal: ";
            preorder(root);
            cout << endl;
            break;

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 4);

    return 0;
}
