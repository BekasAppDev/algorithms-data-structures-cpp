#include <iostream>
#include<algorithm>
using namespace std;

struct node {
    int data;
    node* left, * right;
};

void max_aux(node* root, int k,int &best) {
    if (root == nullptr)return;
    if (root->data <= k)best = max(best, root->data);
    max_aux(root->left, k, best);
    max_aux(root->right, k, best);
}

int max(node* root, int k) {
    int best = 0;
    max_aux(root, k, best);
    return best;
}

node* newNode(int data) {
    node* Node = new node();
    Node->data = data;
    Node->left = Node->right = nullptr;
    return Node;
}

int main() {
    node* root = newNode(20);
    root->left = newNode(10);
    root->right = newNode(30);
    root->left->left = newNode(5);
    root->left->right = newNode(15);
    root->right->left = newNode(25);
    root->right->right = newNode(35);

    int k = 40;
    cout << "The maximum value in the tree less than or equal to " << k << " is: " << max(root, k) << endl;
}

