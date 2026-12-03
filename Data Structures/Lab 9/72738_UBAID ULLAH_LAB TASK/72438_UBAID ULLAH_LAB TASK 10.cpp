
#include <iostream>
using namespace std;

// Structure of a BST node
struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Function to create a new node
BSTNode* CreateNode(int data)
{
    // Allocate memory for a new node
    BSTNode* newNode = new BSTNode;

    // Store the value
    newNode->data = data;

    // Initialize both children
    newNode->left = NULL;
    newNode->right = NULL;

    // Return the new node
    return newNode;
}

// Function to insert a value into BST
BSTNode* Insert(BSTNode* root, int data)
{
    // If the tree is empty, create a node
    if (root == NULL)
    {
        return CreateNode(data);
    }

    // Insert smaller values into the left subtree
    if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }

    // Insert greater values into the right subtree
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    // Return the updated root
    return root;
}

// Preorder: Root, Left, Right
void Preorder(BSTNode* root)
{
    // Base condition
    if (root == NULL)
    {
        return;
    }

    // Display root
    cout << root->data << " ";

    // Traverse left subtree
    Preorder(root->left);

    // Traverse right subtree
    Preorder(root->right);
}

// Inorder: Left, Root, Right
void Inorder(BSTNode* root)
{
    // Base condition
    if (root == NULL)
    {
        return;
    }

    // Traverse left subtree
    Inorder(root->left);

    // Display root
    cout << root->data << " ";

    // Traverse right subtree
    Inorder(root->right);
}

// Postorder: Left, Right, Root
void Postorder(BSTNode* root)
{
    // Base condition
    if (root == NULL)
    {
        return;
    }

    // Traverse left subtree
    Postorder(root->left);

    // Traverse right subtree
    Postorder(root->right);

    // Display root
    cout << root->data << " ";
}

int main()
{
    // Create an empty BST
    BSTNode* root = NULL;

    // Insert the given values
    root = Insert(root, 50);
    root = Insert(root, 30);
    root = Insert(root, 70);
    root = Insert(root, 20);
    root = Insert(root, 40);
    root = Insert(root, 60);
    root = Insert(root, 80);
    root = Insert(root, 35);
    root = Insert(root, 45);

    // Display Preorder
    cout << "Preorder Traversal:" << endl;
    Preorder(root);

    cout << endl << endl;

    // Display Inorder
    cout << "Inorder Traversal:" << endl;
    Inorder(root);

    cout << endl << endl;

    // Display Postorder
    cout << "Postorder Traversal:" << endl;
    Postorder(root);

    cout << endl;

    return 0;
}

