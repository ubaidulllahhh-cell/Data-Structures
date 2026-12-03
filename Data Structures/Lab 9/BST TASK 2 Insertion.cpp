#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Function to create a new node
BSTNode* CreateNode(int data)
{
    BSTNode* newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Function to insert a node into BST
BSTNode* Insert(BSTNode* root, int data)
{
    // If tree is empty, create a new node
    if (root == NULL)
    {
        root = CreateNode(data);
    }

    // If data is smaller, insert into left subtree
    else if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }

    // If data is greater, insert into right subtree
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    // If data is equal, do not insert (duplicates not allowed)

    return root;
}

// Display BST using inorder traversal
void Inorder(BSTNode* root)
{
    if (root != NULL)
    {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
    }
}

int main()
{
    BSTNode* root = NULL;

    root = Insert(root, 64);
    root = Insert(root, 97);
    root = Insert(root, 34);
    root = Insert(root, 88);
    root = Insert(root, 1);
    root = Insert(root, 13);
    root = Insert(root, 37);

    cout << "BST Inorder Traversal: ";
    Inorder(root);

    return 0;
}

