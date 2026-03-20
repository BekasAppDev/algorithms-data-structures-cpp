#include<iostream>
#include<cstdio>
using namespace std;

struct node {
    int info;
    node* left, * right;
};

int height_aux(node *t) {
    if (t == nullptr)return 0;
    return 1 + max(height_aux(t->left), height_aux(t->right));
}

node *insert_aux(node *t,int key) {
    if (t == nullptr) {
        node* p = new node;
        p->info = key;
        p->left = p->right = nullptr;
        return p;
    }
    if (t->info > key)t->left = insert_aux(t->left, key);
    else if (t->info < key)t->right = insert_aux(t->right, key);
    return t;
}

node* search_aux(node* t, int x,int &count) {
    if (t == nullptr) return nullptr;
        
    count++;
    if (t->left == nullptr && t->info > x)count = 0;
    if (t->right == nullptr && t->info < x)count = 0;
    if (t->info == x)return t;
 
    if (t->info > x) return search_aux(t->left, x, count);
    else return search_aux(t->right, x, count);
    
}

node* min_aux(node* t) {
    if (t == nullptr)return nullptr;
    if (t->left != nullptr)return min_aux(t->left);
    else return t;
}

node* max_aux(node* t) {
    if (t == nullptr)return nullptr;
    if (t->right != nullptr)return max_aux(t->right);
    else return t;
}

void inorder_aux(node* t) {
    if (t != nullptr) {
        inorder_aux(t->left);
        cout << t->info << " ";
        inorder_aux(t->right);
    }
}

void preorder_aux(node* t) {
    if (t != nullptr) {
        cout << t->info << " ";
        preorder_aux(t->left);
        preorder_aux(t->right);
    }
}

void postorder_aux(node* t) {
    if (t != nullptr) {
        postorder_aux(t->left); 
        postorder_aux(t->right); 
        cout << t->info << " "; 
    }
}
class bstree {
public:
    bstree();       
    int  height();
    void insert(int x);
    int  search(int x);  
    int  min();       
    int  max();       
    void inorder();       
    void preorder();       
    void postorder();      

private:   
    node* root;
};

bstree::bstree(){
    root = nullptr;
}

int bstree::height() {
    return height_aux(root);
}

void bstree::insert(int x) {
    root = insert_aux(root, x);
}

int  bstree::search(int x) {
    int count = 0;
    search_aux(root,x,count);
    return count;
}

int bstree::min() {
    return min_aux(root)->info;
}

int bstree::max() {
    return max_aux(root)->info;
}

void bstree::inorder() {
    return inorder_aux(root);
}

void bstree::preorder() {
    return preorder_aux(root);
}

void bstree::postorder() {
    return postorder_aux(root);
}
int main() {
    bstree t;
    int n,m;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        t.insert(x);
    }

    cout << t.height() << endl;
    cout << t.min() << " " << t.max() << endl;

    cin >> m;
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        if(i<m-1)cout << t.search(x) << " ";
        else cout << t.search(x) << endl;
    }

    t.inorder();
    cout << "end" << endl;
    t.preorder();
    cout << "end" << endl;
    t.postorder();
    cout << "end" << endl;
}