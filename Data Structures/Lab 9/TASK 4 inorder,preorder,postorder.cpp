#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Find the smallest node in a subtree
BSTNode* FindMin(BSTNode* root)
{
    while (root->left != NULL)
    {
        root = root->left;
    }
    return root;
}

// Deletion
BSTNode* Delete(BSTNode* root, int data)
{
    if (root == NULL)
    {
        return root;
    }
    else if (data < root->data)
    {
        root->left = Delete(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = Delete(root->right, data);
    }
    else
    {
        // Case 1: Leaf node
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }
        // Case 2: Only right child
        else if (root->left == NULL)
        {
            BSTNode* temp = root->right;
            delete root;
            return temp;
        }
        // Case 3: Only left child
        else if (root->right == NULL)
        {
            BSTNode* temp = root->left;
            delete root;
            return temp;
        }
        // Case 4: Two children
        else
        {
            BSTNode* temp = FindMin(root->right);
            root->data = temp->data;
            root->right = Delete(root->right, temp->data);
        }
    }
    return root;
}

// Insertion
BSTNode* Insert(BSTNode* root, int data)
{
    if (root == NULL)
    {
        BSTNode* newNode = new BSTNode;
        newNode->data = data;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }
    if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }
    return root;
}

// Inorder
void Inorder(BSTNode* root)
{
    if (root != NULL)
    {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
    }
}

// Preorder
void Preorder(BSTNode* root)
{
    if (root != NULL)
    {
        cout << root->data << " ";
        Preorder(root->left);
        Preorder(root->right);
    }
}

// Postorder
void Postorder(BSTNode* root)
{
    if (root != NULL)
    {
        Postorder(root->left);
        Postorder(root->right);
        cout << root->data << " ";
    }
}

int main()
{
    BSTNode* root = NULL;
    int n, value, delValue;

    cout << "Enter number of nodes to insert: ";
    cin >> n;

    cout << "Enter " << n << " values: ";
    for (int i = 0; i < n; i++)
    {
        cin >> value;
        root = Insert(root, value);
    }

    cout << "\n===== Original BST =====\n";
    cout << "Inorder   : ";
    Inorder(root);
    cout << "\nPreorder  : ";
    Preorder(root);
    cout << "\nPostorder : ";
    Postorder(root);

    cout << "\n\nEnter value to delete: ";
    cin >> delValue;

    root = Delete(root, delValue);

    cout << "\n===== After deleting " << delValue << " =====\n";
    cout << "Inorder   : ";
    Inorder(root);
    cout << "\nPreorder  : ";
    Preorder(root);
    cout << "\nPostorder : ";
    Postorder(root);
    cout << endl;

    return 0;
}
