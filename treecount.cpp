#include <iostream>
using namespace std;

struct node {
    int data;
    node* left, * right;
};

node* newNode(int data) {
    node* Node = new node();
    Node->data = data;
    Node->left = Node->right = nullptr;
    return Node;
}

bool search_aux(node* root, int k, int& count) {
    if (root == nullptr)return false;
    count += root->data;
    if (count == k)return true;
    return search_aux(root->left, k, count) || search_aux(root->right, k, count);
}

bool search(node* root, int k) {
    int count = 0;
    return search_aux(root, k, count);
}
int main()
{
    node* root = newNode(26);
    root->left = newNode(7);
    root->right = newNode(6);
    root->left->left = newNode(3);
    root->left->right = newNode(2);
    root->right->right = newNode(6);
    root->left->right->left = newNode(2);

    int k = 36;
    if (search(root, k)) {
        cout << "A path with sum " << k << " exists in the tree." << endl;
    }
}
