#include <iostream>
#include<algorithm>
using namespace std;

struct node {
	int data;
	node* next;
};

int count(node* head) {
	if (head == nullptr)return 0;
	node* cur = head; 
	int res = 1;

	while (cur->next != nullptr) {
		cur = cur->next;
		res++;
	}
	cur->next = head;
	return res;
}

int main()
{
    node* head = new node();
    node* second = new node();
    node* third = new node();

    
    head->data = 1;
    head->next = second;

    second->data = 2;
    second->next = third;

    third->data = 3;
    third->next = nullptr;

   
    int nodeCount = count(head);
    cout << "Number of nodes in the list: " << nodeCount << endl;
}
