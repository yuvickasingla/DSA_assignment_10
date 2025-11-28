// Name: Yuvicka
// Roll No: 1024240016

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

bool checkDuplicate(Node* root, bool visited[]) {
    if (root == NULL)
        return false;

    if (visited[root->data] == true)
        return true;

    visited[root->data] = true; 
    return checkDuplicate(root->left, visited) || checkDuplicate(root->right, visited);
}

int main() {
    // Creating sample binary tree
    Node* root = new Node;
    root->data = 5;
    root->left = NULL;
    root->right = NULL;

    root->left = new Node;
    root->left->data = 3;
    root->left->left = NULL;
    root->left->right = NULL;

    root->right = new Node;
    root->right->data = 8;
    root->right->left = NULL;
    root->right->right = NULL;

    root->left->left = new Node;
    root->left->left->data = 2;
    root->left->left->left = NULL;
    root->left->left->right = NULL;

    root->left->right = new Node;  // Duplicate value -> 3
    root->left->right->data = 3;
    root->left->right->left = NULL;
    root->left->right->right = NULL;

    bool visited[1001] = {0};  // hash table for values

    if (checkDuplicate(root, visited))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}

