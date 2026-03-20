#include <iostream>
#include<cstdio>
using namespace std;

class list {
public:
    list();
    bool empty();
    int  size();
    void add(int k, int x);
    int  get(int k);
    void remove(int k);
    int searchMF(int x);

private:
    struct node {
        int info;
        node* next;
    };
    node* head, * rear;
};

list::list() {
    head = rear = nullptr;
}

bool list::empty() {
    return head == nullptr;
}

int list::size() {
    int count = 0;
    node* p;
    p = head;
    while (p != nullptr) {
        count++;
        p = p->next;
    }
    return count;
}

void list::add(int k, int x) {
    node* n = new node;
    node* p;
    n->info = x;
    if (k == 1) {
        if (head == NULL) {
            head = n;
            rear = n;
        }
        else {
            n->next = head;
            head = n;
        }
    }
    else {
        p = head;

        for (int i = 1; i < k - 1; i++) {
            p = p->next;
        }

        if (p == rear) {
            p->next = n;
            rear = n;
        }
        else {
            n->next = p->next;
            p->next = n;
        }
    }
}

int  list::get(int k) {
    node* p = head;
    for (int i = 0; i < k - 1; i++) {
        p = p->next;
    }
    return p->info;
}

void list::remove(int k) {
    node* n, * p;
    n = head;

    if (k == 1) {
        head = head->next;
        delete n;
    }
    else {
        for (int i = 1; i < k; i++) {
            p = n;
            n = n->next;
        }

        if (n == rear) {
            p->next = NULL;
            rear = p;
            delete n;
        }
        else {
            p->next = n->next;
            delete n;
        }
    }
}

int list::searchMF(int x) {
    node* p = head, * q = nullptr;
    int pos = 1;

    if (head->info == x) {
        return pos;
    }
    else {
        while (p != nullptr) {
            if (p->info == x) {
                q->next = p->next;
                p->next = head;
                head = p;
                return pos;
            }
            q = p;
            p = p->next;
            pos++;
        }
    }
    return 0;
}



int main() {
    list l;
    int n, m,res=0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int k, x;
        cin >> k >> x;
        l.add(k, x);
    }

    cin >> m;
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        res+= l.searchMF(x);
    }

    cout << res << endl;
}
